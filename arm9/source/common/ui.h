// Copyright 2013 Normmatt
// Copyright 2017 d0k3
// Copyright 2026 Oliverso17
// Licensed under GPLv2 or any later version
// Refer to the license.txt file included.

#pragma once

#include "common.h"

#define RGB(r,g,b)          ((r)<<16|(g)<<8|(b))

// Base colors (Black = White, Green = Blue)
#ifndef COLOR_BLACK
#define COLOR_BLACK         RGB(0xFF, 0xFF, 0xFF) // White
#endif

#ifndef COLOR_WHITE
#define COLOR_WHITE         RGB(0xFF, 0xFF, 0xFF)
#endif

#ifndef COLOR_REALBLACK
#define COLOR_REALBLACK     RGB(0x00, 0x00, 0x00) // True Black for readable text
#endif

#ifndef COLOR_RED
#define COLOR_RED           RGB(0xFF, 0x00, 0x00)
#endif

#ifndef COLOR_GREEN
#define COLOR_GREEN         RGB(0x00, 0x00, 0xFF) // Blue
#endif

#ifndef COLOR_BLUE
#define COLOR_BLUE          RGB(0x00, 0x00, 0xFF)
#endif

#ifndef COLOR_YELLOW
#define COLOR_YELLOW        RGB(0xFF, 0xFF, 0x00)
#endif

#ifndef COLOR_ORANGE
#define COLOR_ORANGE        RGB(0xFF, 0x80, 0x00)
#endif

#ifndef COLOR_CYAN
#define COLOR_CYAN          RGB(0x00, 0xFF, 0xFF)
#endif

#ifndef COLOR_MAGENTA
#define COLOR_MAGENTA       RGB(0xFF, 0x00, 0xFF)
#endif

// Shade variants used by menus, borders, and permission bars
#ifndef COLOR_DARKGREY
#define COLOR_DARKGREY      RGB(0xC0, 0xC0, 0xC0)
#endif

#ifndef COLOR_GREY
#define COLOR_GREY          RGB(0x80, 0x80, 0x80)
#endif

#ifndef COLOR_LIGHTGREY
#define COLOR_LIGHTGREY     RGB(0x40, 0x40, 0x40)
#endif

#ifndef COLOR_DARKRED
#define COLOR_DARKRED       RGB(0x80, 0x00, 0x00)
#endif

#ifndef COLOR_DARKGREEN
#define COLOR_DARKGREEN     RGB(0x00, 0x00, 0x80) // Dark Blue
#endif

#ifndef COLOR_DARKBLUE
#define COLOR_DARKBLUE      RGB(0x00, 0x00, 0x80)
#endif

#ifndef COLOR_BRIGHTGREEN
#define COLOR_BRIGHTGREEN   RGB(0x40, 0x80, 0xFF) // Bright Blue
#endif

#ifndef COLOR_BRIGHTBLUE
#define COLOR_BRIGHTBLUE    RGB(0x40, 0x80, 0xFF)
#endif

#ifndef COLOR_BRIGHTYELLOW
#define COLOR_BRIGHTYELLOW  RGB(0xFF, 0xFF, 0x40)
#endif

#ifndef COLOR_SUPERFUCHSIA
#define COLOR_SUPERFUCHSIA  RGB(0xFF, 0x00, 0xEF)
#endif

// Standard UI defaults (White background, Black text)
#ifndef COLOR_STD_BG
#define COLOR_STD_BG        COLOR_BLACK
#endif

#ifndef COLOR_STD_FONT
#define COLOR_STD_FONT      COLOR_REALBLACK
#endif

#ifndef COLOR_BOOT_BG
#define COLOR_BOOT_BG       COLOR_BLACK
#endif

#ifndef COLOR_BOOT_FONT
#define COLOR_BOOT_FONT     COLOR_REALBLACK
#endif
