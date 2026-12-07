/* gc_lg_snd_stereo_new_80267068 @ 80267068  EXACT GC/2.7 -O4,s -str reuse,pool - gama20000 (AI-generated: Claude Opus 5.5; review: GPT-6.2 Astra) */
/* Array allocation through the prefix-header allocator 80268b30: n records of 0x84 bytes rounded up to 4, the
 * unit's file name (D_8033e280), the prefix-header name as an offset in the unit's string pool (D_8030d320 + 0x177, as in
 * the published 8027d904 and 8026af38), source line 0x38 and alignment 4. The pointer is returned unchanged. */
/* GC 80266f48/50 and 80266f6c/74: the caller supplies the unsigned pool capacity, saves the returned pointer and indexes it with this stride. */
#include "match/ctx.h"

extern char D_8033e280[];
extern char D_8030d320[];
extern "C" void *fn_80268b30(u32 size, char *file, const char *name, int line, u32 align);

extern "C" void *gc_lg_snd_stereo_new_80267068(void *, u32 n)
{
    return fn_80268b30((n * 0x84 + 3) & ~3, D_8033e280, D_8030d320 + 0x177, 0x38, 4);
}
