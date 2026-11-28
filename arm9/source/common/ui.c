// Temporary stub implementation of ui.c
// This allows the project to link, but most UI features will be non-functional.

#include "common.h"
#include "ui.h"
#include "fs.h"          // for DirEntry
#include <stdbool.h>
#include <stddef.h>

void ClearScreen(u16* screen, u32 color) {}
void ClearScreenF(bool clear_main, bool clear_alt, u32 color) {}
void DrawPixel(u16* screen, int x, int y, u32 color) {}
void DrawRectangle(u16* screen, int x, int y, u32 width, u32 height, u32 color) {}
void DrawBitmap(u16* screen, int x, int y, u32 w, u32 h, const u16* bitmap) {}
void DrawQrCode(u16* screen, const u8* qrcode) {}

u16 GetColor(const u16* screen, int x, int y) { return 0; }
u32 GetCharSize(const char* str) { return 1; }
u32 GetPrevCharSize(const char* str) { return 1; }
const char* GetNextChar(const char* chr) { return chr + 1; }
const char* GetPrevChar(const char* chr) { return chr - 1; }
void IncChar(const char** chr) { if (chr && *chr) (*chr)++; }
void DecChar(const char** chr) { if (chr && *chr) (*chr)--; }
u32 GetDrawStringWidth(const char* str) { return 0; }
u32 GetDrawStringHeight(const char* str) { return 0; }

void DrawCharacter(u16* screen, u32 character, int x, int y, u32 color, u32 bgcolor) {}
void DrawString(u16* screen, const char* str, int x, int y, u32 color, u32 bgcolor) {}
void DrawStringF(u16* screen, int x, int y, u32 color, u32 bgcolor, const char* format, ...) {}
void DrawStringCenter(u16* screen, u32 color, u32 bgcolor, const char* format, ...) {}
void DrawStringWrap(u16* screen, const char* str, int x, int y, int width, u32 color, u32 bgcolor) {}

void WordWrapString(char* str, int llen) {}
void MultiLineString(char* dest, const char* orig, int llen, int lcnt) {}
void ResizeString(char* dest, const char* orig, int nsize, int tpos, bool align_right) {}
void TruncateString(char* dest, const char* orig, int nsize, int tpos) {}
void FormatNumber(char* str, u64 number) {}
void FormatBytes(char* str, u64 bytes, bool full) {}

void ShowString(const char* format, ...) {}
void ShowStringF(u16* screen, const char* format, ...) {}
void ShowIconStringF(u16* screen, u16* icon, int w, int h, const char* format, ...) {}
bool ShowPrompt(bool ask, const char* format, ...) { return false; }
bool ShowStringPrompt(char* inputstr, u32 max_size, const char* format, ...) { return false; }
u64 ShowNumberPrompt(u64 default_val, const char* format, ...) { return default_val; }
u64 ShowHexPrompt(u64 default_val, u32 n_digits, const char* format, ...) { return default_val; }
bool ShowDataPrompt(u8* data, u32* size, const char* format, ...) { return false; }
u32 ShowSelectPrompt(int n, const char** options, const char* format, ...) { return 0; }
u32 ShowHotkeyPrompt(u32 n, const char** options, const u32* keys, const char* format, ...) { return 0; }
u32 ShowFileScrollPrompt(int n, const DirEntry** options, bool hide_ext, const char* format, ...) { return 0; }
bool ShowUnlockSequence(u32 param, const char* format, ...) { return false; }
bool ShowRtcSetterPrompt(void* time, const char* format, ...) { return false; }
bool ShowProgress(u64 current, u64 total, const char* opstr) { return true; }
int ShowBrightnessConfig(int set_brightness) { return set_brightness; }

const u8* GetFontFromPbm(const void* pbm, const u32 pbm_size, u32* w, u32* h) { return NULL; }
const u8* GetFontFromRiff(const void* riff, const u32 riff_size, u32* w, u32* h, u16* count) { return NULL; }
bool SetFont(const void* font, u32 font_size) { return false; }
