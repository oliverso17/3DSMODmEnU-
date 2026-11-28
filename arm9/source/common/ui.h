// Copyright 2013 Normmatt
// Copyright 2017 d0k3
// Copyright 2026 Oliverso17
// Licensed under GPLv2 or any later version
// Refer to the license.txt file included.

#pragma once

#include "common.h"

#ifndef PRINTF_ARGS
#define PRINTF_ARGS(n) __attribute__((format(printf, n, n+1)))
#endif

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

#ifndef COLOR_TINTEDBLUE
#define COLOR_TINTEDBLUE    RGB(0x60, 0x80, 0xFF)
#endif

#ifndef COLOR_TINTEDYELLOW
#define COLOR_TINTEDYELLOW  RGB(0xFF, 0xFF, 0x80)
#endif

#ifndef COLOR_TINTEDGREEN
#define COLOR_TINTEDGREEN   RGB(0x60, 0x80, 0xFF)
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

// Screen dimensions & framebuffers
#define BYTES_PER_PIXEL     3
#define SCREEN_HEIGHT       240
#define SCREEN_WIDTH_TOP    400
#define SCREEN_WIDTH_BOT    320
#define SCREEN_SIZE_TOP     (SCREEN_WIDTH_TOP * SCREEN_HEIGHT * BYTES_PER_PIXEL)
#define SCREEN_SIZE_BOT     (SCREEN_WIDTH_BOT * SCREEN_HEIGHT * BYTES_PER_PIXEL)

#define TOP_SCREEN          ((u8*)0x18300000)
#define BOT_SCREEN          ((u8*)0x18346500)

// Font dimensions
#define FONT_WIDTH_EXT      8
#define FONT_HEIGHT_EXT     10

// UI function declarations
void ClearScreen(u8* screen, u32 color);
void ClearScreenF(bool clear_top, bool clear_bot, u32 color);
void DrawRectangle(u8* screen, int x, int y, int width, int height, u32 color);

u32 GetColor(const u8* screen, u32 x, u32 y);
u32 GetCharSize(const char* str);
u32 GetPrevCharSize(const char* str);
u32 GetDrawStringWidth(const char* str);
u32 GetDrawStringHeight(const char* str);

void DrawCharacter(u8* screen, int character, int x, int y, u32 color, u32 bgcolor);
void DrawString(u8* screen, const char* str, int x, int y, u32 color, u32 bgcolor);
void PRINTF_ARGS(6) DrawStringF(u8* screen, int x, int y, u32 color, u32 bgcolor, const char* format, ...);

void PRINTF_ARGS(1) ShowString(const char* format, ...);
bool PRINTF_ARGS(2) ShowPrompt(bool ask, const char* format, ...);
bool PRINTF_ARGS(3) ShowStringPrompt(char* inputstr, u32 max_size, const char* format, ...);
u32 PRINTF_ARGS(3) ShowSelectPrompt(u32 n, const char** options, const char* format, ...);
bool PRINTF_ARGS(2) ShowUnlockPrompt(u32 param, const char* format, ...);
bool ShowProgress(u64 current, u64 total, const char* opstr);
void DrawPixel(u8* screen, int x, int y, u32 color);
void PRINTF_ARGS(4) DrawStringCenter(u8* screen, u32 color, u32 bgcolor, const char* format, ...);
void DrawStringWrap(u8* screen, const char* str, int x, int y, int width, u32 color, u32 bgcolor);

void ResizeString(char* dest, const char* orig, int nsize, int tpos, bool align_right);
void TruncateString(char* dest, const char* orig, int nsize, int tpos);
void FormatNumber(char* str, u64 number);
void FormatBytes(char* str, u64 bytes, bool full);
