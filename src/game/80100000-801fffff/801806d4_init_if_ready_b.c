/* init_if_ready_b @ 801806d4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern u8 sda13_m6cbd;
extern u8 sda13_m6cb4;
struct BC { char pad[8]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; };
//@ 801806d4 init_if_ready_b
s32 fn_801596c4(s32, s32);
void fn_801806d4(char *p, s32 a, s32 b) { if (sda13_m6cbd != 0) { *(s32 *)(p + 4) = fn_801596c4(a, b); *(s32 *)(p + 0xC) = 0; ((struct BC *)p)->a = 0; } }
