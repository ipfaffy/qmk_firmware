// Copyright 2021 kreme (@kreme123)
// Copyright 2025 ipfaffy
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

// Small delay between register/unregister when the encoder taps a keycode.
// Some hosts miss volume steps sent too quickly; 10ms is a safe minimum.
#define TAP_CODE_DELAY 10
