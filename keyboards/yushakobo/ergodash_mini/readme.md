# ErgoDash mini

![ErgoDash mini](https://github.com/omkbd/picture/blob/master/Ergodashmini.jpg)

Keyboard Maintainer: [omkbd](https://github.com/omkbd) [@omkbd](https://twitter.com/omkbd)  
Hardware Supported: ErgoDash mini PCB, Pro Micro ATmega32u4  
Hardware Availability: Order your own [yourself](https://github.com/omkbd/ErgoDash)


Make example for this keyboard (after setting up your build environment):

    make omkbd/ergodash/mini:default

See [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) then the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information.

# Layout
![layout](https://github.com/omkbd/picture/blob/master/ergodashmini-layout.png)
![PCB](https://github.com/omkbd/picture/blob/master/Ergodashmini_PCB.jpg)

---

## Yushakobo firmware

This definition is maintained in the Yushakobo QMK fork so that firmware for products sold by Yushakobo can be built from one place.

- Source: `keyboards/omkbd/ergodash/mini` (QMK `261e936c14`)
- Product: ErgoDash mini

### Build

```sh
qmk compile -kb yushakobo/ergodash_mini -km default
```
