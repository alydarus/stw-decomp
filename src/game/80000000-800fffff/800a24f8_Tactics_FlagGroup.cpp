/* Tactics_FlagGroup @ 800a24f8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 800a24f8/800a2548 set and clear bit 0x80 of group flags13 (800a2774), incrementing and decrementing +0x119 on transitions.
 * GC 800a24f8..2504 sign-extends the unchecked slot index, scales by 0x14 and adds the row before loading +0x64. GC 800a2510 forms the address of the flag at +0x77.
 * GC 800a1d5c..68 counts eight slots. GC 800a252c..38 increments Health+0x119 and returns success; GC 8009f3a0 writes Health+0x13c and the next object starts at Character+0x450 in 8003fb64.
 */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/health_generated.h"

typedef struct F8 { u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1; } F8;
struct SlotOwner;
typedef struct Slot { SlotOwner *who; char p4[0x13 - 4]; F8 flags13; } Slot;
typedef struct HealthSlots { Health prefix; char p44[0x64 - sizeof(Health)]; Slot groups[8]; char p104[0x119 - 0x104]; u8 flagged_groups; char p11a[0x140 - 0x11a]; } HealthSlots;

static inline Slot &slot_at(HealthSlots *h, s8 i)
{
    char *base = reinterpret_cast<char *>(&h->groups);
    return *reinterpret_cast<Slot *>(base + i * (int)sizeof(Slot));
}

extern "C" int Tactics_FlagGroup(HealthSlots *h, s8 i, SlotOwner *who)
{
    if (slot_at(h, i).who == who && !slot_at(h, i).flags13.m80) {
        slot_at(h, i).flags13.m80 = 1;
        h->flagged_groups++;
        return 1;
    }
    return 0;
}
