# practice_board

A 3x3 macropad for practicing soldering.

* Keyboard Maintainer: [yushakobo](https://github.com/yushakobo)
* Hardware Supported: Practice Board PCB, Pro Micro (ATmega32U4)
* Hardware Availability: https://shop.yushakobo.jp/products/practice-board

Make example for this keyboard (after setting up your build environment):

    qmk compile -kb yushakobo/practice_board -km default

Flashing example for this keyboard:

    qmk flash -kb yushakobo/practice_board -km default

See the [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) and the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information. Brand new to QMK? Start with our [Complete Newbs Guide](https://docs.qmk.fm/#/newbs).

## Bootloader

Enter the bootloader in 3 ways:

* **Bootmagic reset**: Hold down the key at (0,0) in the matrix (usually the top left key or Escape) and plug in the keyboard
* **Physical reset button**: Briefly press the button on the back of the PCB - some may have pads you must short instead
* **Keycode in layout**: Press the key mapped to `QK_BOOT` if it is available

---

## Yushakobo firmware

This definition is maintained in the Yushakobo QMK fork so that firmware for products sold by Yushakobo can be built from one place.

- Product: Practice Board

### Build

```sh
qmk compile -kb yushakobo/practice_board -km default
```
