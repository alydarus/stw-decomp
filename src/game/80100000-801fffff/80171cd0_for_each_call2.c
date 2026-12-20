/* for_each_call2 @ 80171cd0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern u8 sda13_m6cbd;
extern u8 sda13_m6cb4;
struct BC { char pad[8]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
//@ 80171cd0 for_each_call2
void fn_80172440(s32, s32);
void fn_80171cd0(char *p) { u32 i; for (i = 0; i < *(u32 *)(p + 0x24); i++) fn_80172440(((s32 *)*(char **)(p + 0x14))[i], 1); }
