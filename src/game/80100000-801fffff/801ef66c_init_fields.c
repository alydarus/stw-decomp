/* init_fields @ 801ef66c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
struct BCx { char pad[8]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
struct BEx { char pad[0x352]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
extern s32 sda13_m68a8;
extern char D_80448BC0[];
extern char D_803A871C[];
extern u8 sda13_m6cbd;
//@ 801ef66c init_fields
struct BDx { char pad[0x19]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
void fn_801ef66c(char *p, s8 v) { *(s32 *)(p + 0x10) = 0; *(s8 *)(p + 0x18) = v; ((struct BDx *)p)->a = 0; ((struct BDx *)p)->b = 0; }
