/* push7 @ 80149a54  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
struct BCx { char pad[8]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
struct BEx { char pad[0x352]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
extern s32 sda13_m68a8;
extern char D_80448BC0[];
extern char D_803A871C[];
extern u8 sda13_m6cbd;
//@ 80149a54 push7
void fn_80149a54(s32 *p, s32 i, s32 v) { if (*(u8 *)((char *)p + 0x210) < 7) { (p + i)[0x10] = v; *(u8 *)((char *)p + 0x210) += 1; } }
