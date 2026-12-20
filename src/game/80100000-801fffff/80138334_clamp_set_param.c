/* clamp_set_param @ 80138334  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80138334(char *p, u8 idx, f32 v) { p = *(char **)(p + 0x3c); if (p == 0) return; p += 0x310; if (v < 0.5f) v = 0.5f; p += idx * 0x14; if (v != *(f32 *)(p + 0x68)) *(f32 *)(p + 0x68) = v; }
