Run make clean
fatal: No names found, cannot describe anything.
fatal: No names found, cannot describe anything.
Creating output/vram0.tar
add: aeskeydb.bin
add: easter.bin
add: font_default.frf
add: luapackages/json.lua
add: luapackages/io.lua
add: luapackages/util.lua
add: luapackages/i2c.lua
add: luapackages/fs.lua
add: luapackages/sys.lua
add: preload.lua
add: GodMode9_splash.png
Creating arm9/source/language.inl
Building arm9/arm9_data.elf
[ARM9] source/common/gyro.c
[ARM9] source/common/hid.c
[ARM9] source/common/memcpy.s
[ARM9] source/common/mmio.s
[ARM9] source/common/power.c
[ARM9] source/common/rtc.c
[ARM9] source/common/screenshot.c
[ARM9] source/common/sighax.c
[ARM9] source/common/swkbd.c
[ARM9] source/common/timer.c
[ARM9] source/common/touchcal.c
[ARM9] source/common/ui.c
source/common/ui.c:697:6: error: conflicting types for 'ShowIconStringF'; have 'void(u16 *, u16 *, int,  int,  const char *, ...)' {aka 'void(short unsigned int *, short unsigned int *, int,  int,  const char *, ...)'}
  697 | void ShowIconStringF(u16* screen, u16* icon, int w, int h, const char *format, ...)
      |      ^~~~~~~~~~~~~~~
In file included from source/common/ui.c:12:
source/common/ui.h:121:21: note: previous declaration of 'ShowIconStringF' with type 'void(u16 *, const u16 *, int,  int,  const char *, ...)' {aka 'void(short unsigned int *, const short unsigned int *, int,  int,  const char *, ...)'}
  121 | void PRINTF_ARGS(5) ShowIconStringF(u16* screen, const u16* icon, int w, int h, const char* format, ...);
      |                     ^~~~~~~~~~~~~~~
make[1]: *** [../Makefile.build:31: build/common/ui.o] Error 1
make: *** [Makefile:108: arm9/arm9_data.elf] Error 2
Error: Process completed with exit code 2.
