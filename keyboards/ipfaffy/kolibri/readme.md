# Kolibri

Alice-style keyboard with a right-hand nav column, arrow cluster, split
layer-tap spacebars and a rotary encoder. Designed by
[kreme](https://github.com/kreme123/Kolibri); this is @ipfaffy's personal fork.

* Keyboard Maintainer: [ipfaffy](https://github.com/ipfaffy)
* Hardware Supported: Elite-C / atmega32u4, THT diodes, WS2812 underglow (16 LEDs), one EC11 encoder
* Hardware Availability: https://github.com/kreme123/Kolibri

Build details: PCB gasket mount, 4mm EVA PCB foam, FR4 plate, stacked acrylic case, RGB underglow.

## Building

Compile the firmware:

    qmk compile -kb ipfaffy/kolibri -km ipfaffy

Flash it:

    qmk flash -kb ipfaffy/kolibri -km ipfaffy

Enter the bootloader in one of three ways:

* **Bootmagic**: hold the top-left key (`Grv`) while plugging in
* **Keycode**: press `Boot` (`QK_BOOT`) on the FN layer
* **Physical reset**: short the RST pads / double-tap the reset switch if fitted

See the [QMK docs](https://docs.qmk.fm) for the full build environment setup.

## Layout

The keymap and a per-layer ASCII diagram of every key live in
[`keymaps/ipfaffy/keymap.c`](keymaps/ipfaffy/keymap.c). The `LAYOUT` macro
arguments are ordered left-to-right, top-to-bottom in physical reading order so
the source lines up with those diagrams.
