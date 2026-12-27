/* Texts_GetFont @ 80100574  EXACT GC/2.7 -O4,s (hand) - worker B */
/* Name: returns the font of the given number (table at +0xc); both callers print with it. */
#include "match/ctx.h"
struct BCx { char pad[8]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
struct BEx { char pad[0x352]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
extern s32 sda13_m68a8;
extern char D_80448BC0[];
extern char D_803A871C[];
extern u8 sda13_m6cbd;
//@ 80100574 idx_get
void *Texts_GetFont(void **a, s32 i) { return (a + i)[3]; }
