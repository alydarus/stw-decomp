/* RangedModule_read_notes @ 8012c770  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Reads the events for bit 1 << +0x1c; kind 2 stores the payload at +0x3c and points the record at
 * +0x10c of the queue owner at it (count at +0x355 moved over), kind 4 sets +0x48.
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper.
 * GC 8025fd10 uses the same queue iteration; Xbox 0xae180 performs the search out of line. The payload and destination have distinct roles in ref_into.
 * GC kind 2 interprets the event payload as the record passed to ref_into; other event kinds store an integer in the same union.
 */
/* MsgSlot and CombatManager in w6_types.h give the ten-slot ring layout and
 * reader fields. GC 8012c6f4 sets pump_mask, 8012c4a4 installs module 0x16 and
 * the ranged helper. GC 8012cac8 tests the close-range flag and shot delay.
 * GC 8012bf18 transfers the attacker count and clears the shot parameters, as
 * in 8012c1e8. GC 800a5cf4..800a5d30 counts up to BattleStats.missile_skill. */
#include "match/ctx.h"
#include "match/combat_module.h"
#include "match/message_ring.h"

extern "C" {

typedef struct RangedModule {
    CombatModule base;
    f32 shotDelay;                       /* 0x44 */
    u8 closeRange;                       /* 0x48 */
} RangedModule;

/* the character shot at counts its shooters */
static inline void ref_into(Character *r, Shooting *t) {
    if (t->target != r) {
        if (t->target != 0) {
            t->target->health.shooter_count--;
        }
        t->target = r;
        if (t->target != 0) {
            t->target->health.shooter_count++;
        }
        t->owner->shots_fired = 0;
    }
    t->shotParam = 0.0f;
    t->timer = 0;
    t->useShotParam = 0;
}

void RangedModule_read_notes(RangedModule *o) {
    MsgSlot *e;

    for (e = MsgRing_First(&o->base.manager->ring, 1 << o->base.module_index); e != 0; e = MsgRing_Next(&o->base.manager->ring)) {
        switch (e->type) {
        case 4:
            if (e->arg2.kind <= 2) {
                o->closeRange = 1;
            }
            break;
        case 2:
            o->base.target = e->arg.sender;
            ref_into(o->base.target, static_cast<Shooting *>(o->base.manager->ranged_helper));
            o->shotDelay = 0.0f;
            break;
        }
    }
}
}
