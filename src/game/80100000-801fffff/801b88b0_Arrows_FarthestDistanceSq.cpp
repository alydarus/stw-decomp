/* Arrows_FarthestDistanceSq @ 801b88b0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
   AI-generated. Clean C++ rewrite of the catalogued source (which feeds a constant zero parameter to an inline).
   Twin of 801b8ed8: the same search over a node list, here the list at +0x38, so the body is one shared inline
   taking the list head. Returns the largest x/z squared distance from t to a node matching key and owned by t
   (-1.0f if none) and writes 1 to *out if any matching node has bit 0x40 or 0x20 set, otherwise 0. d is V4(x, y, z) with w unset and e is a copy
   of d, whose w is read from the stack; both stay in memory through pointers. Xbox 0x103950 and 0x103970 share the same search (0x103780).
   It calls the xyz subtraction (0x1ad760) and the x/z squared length (0x1ad550). In the inline the two flag bytes start from one zero (li r10,0; mr r9,r10) and the vectors are
   declared e then d (inline locals sit below in reverse order, d at 0x18(r1), e at 8(r1)).
   Constant checked in .sdata2: -1.0f (r2-0x4fe0).
   ORIGINAL READS UNSET VALUES: 801b8918 reads the unwritten d.w at sp+0x24; 801b896c copies it to sp+0x14.
 * GC 801e3560 passes 803c76ec. 801bb320 places Part_801bc860 there.
 * The emitter at +0x20 has its list at +0x18 (801b8050). */
#include "include/node_distance_801b8ed8.h"

struct Emitter {
    char p0[0x18];
    N *list;
};

struct Part_801bc860 {
    char p0[0x20];
    Emitter emitter;
};

extern "C" f32 Arrows_FarthestDistanceSq(Part_801bc860 *part, void *key, T *t, u8 *out)
{
    return max_distance_xz_squared(part->emitter.list, key, t, out);
}
