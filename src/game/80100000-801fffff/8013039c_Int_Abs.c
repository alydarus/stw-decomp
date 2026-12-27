/* Int_Abs @ 8013039c  EXACT GC/2.7 -O4,s (hand) - worker B */
/* Name: returns the absolute value of the number. */
#include "match/ctx.h"
struct BCx { char pad[8]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
struct BEx { char pad[0x352]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
extern s32 sda13_m68a8;
extern char D_80448BC0[];
extern char D_803A871C[];
extern u8 sda13_m6cbd;
//@ 8013039c iabs
s32 Int_Abs(s32 *p) { return *p < 0 ? -*p : *p; }
