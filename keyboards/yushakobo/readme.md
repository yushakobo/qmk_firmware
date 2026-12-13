# yushakobo

遊舎工房が取り扱うキーボードのファームウェアを、このディレクトリに集約しています。
製品ごとのビルドターゲットと、元になった QMK の定義をまとめます。

## ビルド

```sh
qmk compile -kb yushakobo/<target> -km default
```

`<target>` は下の表の「ビルドターゲット」列から `yushakobo/` を除いたものです。
書き込みは `qmk flash` を使います。

```sh
qmk flash -kb yushakobo/<target> -km default
```

## 製品一覧

| 製品 | ビルドターゲット | 元の定義 / 由来 | 備考 |
|------|------------------|------------------|------|
| Hatsukey70 | `hatsukey70` | QMK PR #23140（`interestor`） | 未マージの PR から移植 |
| Practice Board | `practice_board` | `yushakobo/practice_board` ブランチ | |
| Corne V4 Chocolate | `corne_v4` | `crkbd/rev4_1/standard` | Cherry とファームウェア共通 |
| Corne V4 Cherry | `corne_v4` | `crkbd/rev4_1/standard` | Chocolate とファームウェア共通 |
| Primer61 | `primer61` | `yushakobo/primer61` ブランチ | |
| Primer29 | `primer29` | `yushakobo/primer29` ブランチ | |
| Mint60 | `mint60` | `mint60` | |
| 7sKB (Choc) | `7skb` | `salicylic_acid3/7skb/rev1` | 7sPro とファームウェア共通 |
| meishi Trackball Module | `meishi_trackball` | `aki27kbd/trackball_module` のデフォルトファームウェア | 34mm トラックボール + エンコーダ |
| cocot46plus | `cocot46plus` | QMK PR #23892（`markstos`） | 未マージの PR から移植 |
| 7sPlus | `7splus` | `salicylic_acid3/7splus` | |
| Primer16 | `primer16` | `yushakobo/add-primer` ブランチ | |
| Primer79 | `primer79` | `yushakobo/add-primer` ブランチ | |
| ErgoDash mini | `ergodash_mini` | `omkbd/ergodash/mini` | |
| ErgoDash | `ergodash` | `omkbd/ergodash/rev1` | |
| Reviung53 | `reviung53` | `reviung/reviung53` | |
| Navpad 1.0 | `navpad/10/rev1` | `yushakobo/navpad/10` | 既存 |
| JP60 | `jp60` | `ai03/jp60` | |
| Angel70 | `angel70` | `kakunpc/qmk_firmware` の `kakunpc/angel70` ブランチ | 70 キー。JSON レイアウトは元ブランチの `angel70.h` から復元（物理配置は近似） |
| Choco60 rev.2 | `choco60_rev2` | `recompile_keys/choco60/rev2` | |
| ErgoArrows | `ergoarrows` | `salicylic_acid3/ergoarrows` | |
| Helix rev3 LP | `helix_rev3` | `helix/rev3` | 4row / 5row 両対応 |
| Lily58 Pro | `lily58_pro` | `lily58/rev1` | kata0510 設計。基板リビジョンは要確認 |
| Froggy片手キーボード | `froggy_rev2` | `yushakobo/froggy_rev2` | 既存 |
| 7sPro | `7skb` | `salicylic_acid3/7skb/rev1` | 7sKB とファームウェア共通 |
| JISplit89 | `jisplit89` | `salicylic_acid3/jisplit89/rev1` | |
| Soyuz | `soyuz` | `ai03/soyuz` | |
| meishi2 | `meishi2` | `biacco42/meishi2` | |
| Dozen0 | `dozen0` | `yynmt/dozen0` | |
| Nomu30 | `nomu30` | `recompile_keys/nomu30/rev2` | |

## 同一ファームウェアの製品

- Corne V4 Chocolate / Corne V4 Cherry
  - `crkbd/rev4_0` と `crkbd/rev4_1` の `keyboard.json` は同一です。
  - 本ディレクトリでは `rev4_1` を採用しています。`rev4_0` との差は USB の `device_version` と `usb_detect` のみです。
- 7sKB (Choc) / 7sPro
  - 7sPro は 7sKB と同じ 63 キーで、`ayakix/7spro` の手順も `7skb` をビルドしています。
  - 本ディレクトリでは `7skb` に統合しています。

## 注意

- Angel70 の元ブランチは `info.json` のレイアウトが未完成でした。
  キーマトリクスは `angel70.h` の `LAYOUT_all` から復元していますが、コンフィギュレータ上のキー配置は近似です。
- meishi Trackball Module の `keyboard_name` は、元ファームウェアの `trackball_module` を維持しています。

## 共通設定

`keyboards/yushakobo/rules.mk` で、配下の全キーボードに `SECURE_ENABLE=yes` を適用しています。
`config.h` の解除シーケンスとタイムアウトは、キーボード側で上書きできます。

各キーボードの `keymaps/default/rules.mk` で `VIA_ENABLE=yes` を有効にしています。
`keymaps/via` は QMK の `.gitignore` 対象で、このリポジトリでは追跡しません。
VIA/Remap は `default` キーマップと動的キーマップで動作します。

## 上流との関係

各キーボードは、元の QMK 定義をこのディレクトリへコピーし、
ビルドターゲットを `yushakobo/<product>` に揃えたものです。
現行ツリーからコピーした製品は QMK `261e936c14` 時点、ブランチ・PR・外部リポジトリ由来の製品は各ソースの時点です。
元の定義がある場合は各ベンダーのディレクトリに残しているため、上流の更新は手動で取り込む必要があります。
