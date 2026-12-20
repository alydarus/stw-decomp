/* all_flag @ 801466ec  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
struct BCx { char pad[8]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
struct BEx { char pad[0x352]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
extern s32 sda13_m68a8;
extern char D_80448BC0[];
extern char D_803A871C[];
extern u8 sda13_m6cbd;
//@ 801466ec all_flag
s32 fn_801466ec(char **p) { char *q = *p; while (q != NULL) { if (!((*(u8 *)(q + 0x239) >> 4) & 1)) return 0; q = *(char **)(q + 0x52C); } return 1; }
