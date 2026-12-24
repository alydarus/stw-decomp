/* Tactics_FlagGroup @ 800a24f8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 800a24f8/800a2548 set and clear bit 0x80 of group flags13 (800a2774), incrementing and decrementing +0x119 on transitions.
 * GC 800a24f8..2504 sign-extends the unchecked slot index, scales by 0x14 and adds the row before loading +0x64. GC 800a2510 forms the address of the flag at +0x77.
 * GC 800a1d5c..68 counts eight slots. GC 800a252c..38 increments Health+0x119 and returns success; GC 8009f3a0 writes Health+0x13c and the next object starts at Character+0x450 in 8003fb64.
 */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"

static inline AttackGroup &slot_at(Health *h, s8 i)
{
    char *base = reinterpret_cast<char *>(&h->groups);
    return *reinterpret_cast<AttackGroup *>(base + i * (int)sizeof(AttackGroup));
}

extern "C" int Tactics_FlagGroup(Health *h, s8 i, Character *who)
{
    if (slot_at(h, i).leader == who && !slot_at(h, i).flags.b0) {
        slot_at(h, i).flags.b0 = 1;
        h->flagged_groups++;
        return 1;
    }
    return 0;
}
