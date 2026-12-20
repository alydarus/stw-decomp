/* clear_slots64 @ 801c0974  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
f32 sdata_zero(void);
//@ 801c0974 clear_slots64
void fn_801c0974(char *p) { s32 i; for (i = 0; i < 64; i++) { char *e = ((char **)p)[i + 42]; (*(s32 **)e)[(*(u16 *)(e + 6)) * 4 + 3] = -1; } for (i = 0; i < 64; i++) { } }
