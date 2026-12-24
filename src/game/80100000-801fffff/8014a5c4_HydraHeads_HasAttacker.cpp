/* HydraHeads_HasAttacker @ 8014a5c4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 1 when the pointer at +0x214[i] is set, 0 when it is null or i is outside 0..6.
 * Written from the binary (no twin with this shape).
 * GC sign-extends the slot index before checking 0..6 and testing the pointer at +0x214; only a valid slot can be read.
 */
/* 80155e18 clears seven HydraHeads slots at +0x214. 8014c84c stores a part pointer
   there and 8014dc64 clears the matching slot. GC sign-extends i before both bounds checks. */
#include "match/ctx.h"

struct Character;
struct HydraHeads {
    char p0[0x214];
    Character *slot[7];
};

extern "C" int HydraHeads_HasAttacker(HydraHeads *heads, s8 i)
{
    if (i < 0)
        return 0;
    if (i >= 7)
        return 0;
    return heads->slot[i] ? 1 : 0;
}
