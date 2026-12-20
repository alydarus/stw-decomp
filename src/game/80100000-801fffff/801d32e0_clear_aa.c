/* clear_aa @ 801d32e0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
struct BCx { char pad[8]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
struct BEx { char pad[0x352]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
extern s32 sda13_m68a8;
extern char D_80448BC0[];
extern char D_803A871C[];
extern u8 sda13_m6cbd;
//@ 801d32e0 clear_aa
extern char D_803CAC8C[];
void fn_801d32e0(void) { s32 i; for (i = 0; i < 0xAA; i++) *(s8 *)(D_803CAC8C + i * 0x20 + 0x1F) = 0; }
