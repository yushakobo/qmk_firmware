// Copyright 2026 yushakobo
// SPDX-License-Identifier: GPL-2.0-or-later

// yushakobo 配下の全キーボード共通の Secure トリガ。
//
// 2つの固定物理位置を同時に押し続けると解除/ロックをトグルする。解除中は
// VIA/Remap のマトリクス状態取得が許可され、SECURE_IDLE_TIMEOUT の経過で
// 自動的に再ロックされる。
//
// 座標で判定するため、VIA/Remap でキーコードを書き換えても解除操作は失われない。
// なお同時押し中はその2キー本来の動作も実行される（押下を抑止しない）。

#include "quantum.h"

#if defined(SECURE_ENABLE)

#    include "secure.h"

// 機種別 config.h で上書きされない場合の既定値。
// 全キーボードに存在する座標のみを使う。
#    ifndef YUSHAKOBO_SECURE_CHORD_ROW_A
#        define YUSHAKOBO_SECURE_CHORD_ROW_A 0
#    endif
#    ifndef YUSHAKOBO_SECURE_CHORD_COL_A
#        define YUSHAKOBO_SECURE_CHORD_COL_A 0
#    endif
#    ifndef YUSHAKOBO_SECURE_CHORD_ROW_B
#        define YUSHAKOBO_SECURE_CHORD_ROW_B 0
#    endif
#    ifndef YUSHAKOBO_SECURE_CHORD_COL_B
#        define YUSHAKOBO_SECURE_CHORD_COL_B 1
#    endif
#    ifndef YUSHAKOBO_SECURE_CHORD_HOLD_MS
#        define YUSHAKOBO_SECURE_CHORD_HOLD_MS 500
#    endif

static uint32_t chord_hold_start = 0;
static bool     chord_held       = false;
static bool     chord_fired      = false;

void matrix_scan_kb(void) {
    // Secure の状態は master の VIA が参照するため、master だけで判定する。
    if (is_keyboard_master()) {
        bool chord = matrix_is_on(YUSHAKOBO_SECURE_CHORD_ROW_A, YUSHAKOBO_SECURE_CHORD_COL_A) && matrix_is_on(YUSHAKOBO_SECURE_CHORD_ROW_B, YUSHAKOBO_SECURE_CHORD_COL_B);

        if (chord && !chord_held) {
            chord_hold_start = timer_read32();
            chord_fired      = false;
        }

        if (chord && !chord_fired && timer_elapsed32(chord_hold_start) >= YUSHAKOBO_SECURE_CHORD_HOLD_MS) {
            chord_fired = true;

            if (secure_is_locked()) {
                secure_unlock();
            } else {
                // 解除中・解除待ちからの同時押しは即ロック（トグル）
                secure_lock();
            }
        }

        chord_held = chord;
    }

    matrix_scan_user();
}

#endif
