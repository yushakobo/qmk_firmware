// Copyright 2021 kakunkb
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

// The custom matrix scans 16 logical rows from 8 row pins (duplex matrix).
#define MATRIX_ROWS 16
#define MATRIX_COLS 5

#define MATRIX_ROW_PINS { F4, F5, F6, F7, B1, B3, B2, B6 }
#define MATRIX_COL_PINS { D4, C6, D7, E6, B4 }
