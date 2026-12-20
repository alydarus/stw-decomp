/* lfail_801bda10 @ 801bda10  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern f32 D_80360434[];
int fn_800f6cf4(int);
int fn_801bda10(int a, char *p) { f32 t = *(f32 *)(p + 0xc); return (t - D_80360434[0]) < 0.5f * (t - *(f32 *)(p + 8)); }
