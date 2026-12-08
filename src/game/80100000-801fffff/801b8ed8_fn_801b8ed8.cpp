/* fn_801b8ed8 @ 801b8ed8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   GC 801b8ee8 selects the head at +0x28. Its twin loads +0x38 and the other 59 instructions match.
   Xbox 103950 and 103970 use the same search at 103780. It returns the maximum squared x/z distance
   (-1.0f if no node matches) and writes 1 if either flag was seen, 0 otherwise.
   ORIGINAL READS UNSET VALUE: 801b8f40 copies the unwritten d.w from stack+0x24 to +0x14 at 801b8f94.
   The distance uses only x and z. The sentinel is -1.0f at r2-0x4fe0. */
#include "include/node_distance_801b8ed8.h"

extern "C" f32 fn_801b8ed8(O *o, void *key, T *t, u8 *out);
f32 fn_801b8ed8(O *o, void *key, T *t, u8 *out)
{
    return max_distance_xz_squared(o->x28, key, t, out);
}
