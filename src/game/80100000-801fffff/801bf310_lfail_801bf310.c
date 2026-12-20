/* lfail_801bf310 @ 801bf310  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern f32 D_80360434[];
int fn_800f6cf4(int);
int fn_801bf310(char *p) { *(f32 *)(p + 0x48) = *(f32 *)(p + 0x48) - D_80360434[1]; return *(f32 *)(p + 0x48) <= 0.0f; }
