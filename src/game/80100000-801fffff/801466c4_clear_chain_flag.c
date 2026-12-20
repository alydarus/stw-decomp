/* clear_chain_flag @ 801466c4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
struct BCx { char pad[8]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
struct BEx { char pad[0x352]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
extern s32 sda13_m68a8;
extern char D_80448BC0[];
extern char D_803A871C[];
extern u8 sda13_m6cbd;
//@ 801466c4 clear_chain_flag
struct BFx { char pad[0x239]; u8 a:1,b:1,c:1,d:1,e:1,f:1,g:1,h:1; };
void fn_801466c4(struct BFx ***p) { struct BFx *q = (struct BFx *)*p; while (q != NULL) { q->d = 0; q = *(struct BFx **)((char *)q + 0x52C); } }
