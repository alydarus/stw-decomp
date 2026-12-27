/* Act64_Levitate_is_idle_clip @ 801c6190  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
struct BCx { char pad[8]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
struct BEx { char pad[0x352]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
extern s32 sda13_m68a8;
extern char D_80448BC0[];
extern char D_803A871C[];
extern u8 sda13_m6cbd;
/* 0x1a: loop of the idle clip, 0xf5: the variant that 801c61b4 mixes in, and 0x35; only caller the constructor 801c5c08 */
s32 Act64_Levitate_is_idle_clip(char *p, s32 id) { s32 r = 0; if (id == 0x1A || id == 0x35 || id == 0xF5) r = 1; return r; }
