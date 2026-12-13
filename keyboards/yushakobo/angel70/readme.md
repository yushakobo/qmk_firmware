# angel70

A 70-key keyboard.

* Keyboard Maintainer: [kakunpc](https://github.com/kakunpc)
* Hardware Supported: angel70, promicro
* Hardware Availability: booth([@kakunpc](https://kakunpc.booth.pm/))

Make example for this keyboard (after setting up your build environment):

    qmk compile -kb yushakobo/angel70 -km default

Flashing example for this keyboard:

    qmk flash -kb yushakobo/angel70 -km default

See the [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) and the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information. Brand new to QMK? Start with our [Complete Newbs Guide](https://docs.qmk.fm/#/newbs).

---

## Yushakobo firmware

This definition is maintained in the Yushakobo QMK fork so that firmware for products sold by Yushakobo can be built from one place.

- Source: `kakunpc/qmk_firmware` branch `kakunpc/angel70` (8f9b259)
- Product: Angel70

### Build

```sh
qmk compile -kb yushakobo/angel70 -km default
```
