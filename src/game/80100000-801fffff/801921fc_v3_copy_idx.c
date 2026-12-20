/* v3_copy_idx @ 801921fc  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
//@ 801921fc v3_copy_idx
void fn_801921fc(f32 *dst, char *src, s32 i) { f32 *s = (f32 *)(*(char **)(src + 4) + *(u16 *)(*(char **)(src + 8) + ((i * 2) & 0x1FFFE)) * 12); dst[0] = s[0]; dst[1] = s[1]; dst[2] = s[2]; }
