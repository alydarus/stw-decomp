/* Fireballs_FarthestDistanceSq @ 801b8ed8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
   GC 801b8ee8 selects the head at +0x28. Its twin loads +0x38 and the other 59 instructions match.
   Xbox 103950 and 103970 use the same search at 103780. It returns the maximum squared x/z distance
   (-1.0f if no node matches) and writes 1 if either flag was seen, 0 otherwise.
   ORIGINAL READS UNSET VALUE: 801b8f40 copies the unwritten d.w from stack+0x24 to +0x14 at 801b8f94.
   The distance uses only x and z. The sentinel is -1.0f at r2-0x4fe0.
 * GC 8013ad08 passes 803c76ec + 0x9c8. 801bb320 places Set9c8 there.
 * The emitter at +0x10 has its list at +0x18 (801b8050). */
#include "include/node_distance_801b8ed8.h"

struct Emitter {
    char p0[0x18];
    N *list;
};

struct Set9c8 {
    char p0[0x10];
    Emitter emitter;
};

extern "C" f32 Fireballs_FarthestDistanceSq(Set9c8 *part, void *key, T *t, u8 *out)
{
    return max_distance_xz_squared(part->emitter.list, key, t, out);
}
