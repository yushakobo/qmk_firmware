// Copyright 2026 yushakobo
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

// rgblight の split 同期を有効にする。
// QMK は USE_I2C の場合のみ RGBLIGHT_SPLIT を自動定義するため
// (quantum/split_common/post_config.h)、serial トランスポートでは明示が必要。
// 未定義だと PUT_RGBLIGHT トランザクションが登録されず、slave 側の LED が
// マスターの状態に追従しない。
#define RGBLIGHT_SPLIT

// Secure の解除コード: 左上 ESC (0,0) + 右上 PSCR (5,0)。
// 共有 config.h の既定値（B は (0,1)）を上書きする。
#define YUSHAKOBO_SECURE_CHORD_ROW_B 5
#define YUSHAKOBO_SECURE_CHORD_COL_B 0
