/* RangedModule_read_notes @ 8012c770  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Reads the events for bit 1 << +0x1c; kind 2 stores the payload at +0x3c and points the record at
 * +0x10c of the queue owner at it (count at +0x355 moved over), kind 4 sets +0x48.
 * Structural twin 8013081c in e42a817 (same First/Next/Find queue inlines over the ring at +0x8 of the
 * object at +0x28); in the Xbox build the Find step is out of line at 0x000ae180, which shows it is a helper.
 * GC 8025fd10 uses the same queue iteration; Xbox 0xae180 performs the search out of line. The payload and destination have distinct roles in ShootAt.
 * GC kind 2 interprets the event payload as the record passed to ShootAt; other event kinds store an integer in the same union.
 */
/* MsgSlot and CombatManager in shared/combat_manager.h give the ten-slot ring layout and
 * reader fields. GC 8012c6f4 sets pump_mask, 8012c4a4 installs module 0x16 and
 * the ranged helper. GC 8012cac8 tests the close-range flag and shot delay.
 * GC 8012bf18 transfers the attacker count and clears the shot parameters, as
 * in 8012c1e8. GC 800a5cf4..800a5d30 counts up to BattleStats.missile_skill. */
#include "match/ctx.h"
#include "match/combat_module.h"
#include "match/message_ring.h"
#include "match/message_types.h"

extern "C" {

typedef struct RangedModule {
    CombatModule base;
    f32 shotDelay;                       /* 0x44 */
    u8 closeRange;                       /* 0x48 */
} RangedModule;

/* the character shot at counts its shooters */
static inline void ShootAt(Character *target, Shooting *shooting) {
    if (shooting->target != target) {
        if (shooting->target != 0) {
            shooting->target->health.shooter_count--;
        }
        shooting->target = target;
        if (shooting->target != 0) {
            shooting->target->health.shooter_count++;
        }
        shooting->owner->shots_fired = 0;
    }
    shooting->shotParam = 0.0f;
    shooting->timer = 0;
    shooting->useShotParam = 0;
}

void RangedModule_read_notes(RangedModule *module) {
    MsgSlot *message;

    for (message = MsgRing_First(&module->base.manager->ring, 1 << module->base.module_index); message != 0; message = MsgRing_Next(&module->base.manager->ring)) {
        switch (message->type) {
        case MSG_WAS_HIT:
            if (message->arg2.kind <= 2) {      /* a blow */
                module->closeRange = 1;
            }
            break;
        case MSG_NEW_TARGET:
            module->base.target = message->arg.sender;
            ShootAt(module->base.target, static_cast<Shooting *>(module->base.manager->ranged_helper));
            module->shotDelay = 0.0f;
            break;
        }
    }
}
}
