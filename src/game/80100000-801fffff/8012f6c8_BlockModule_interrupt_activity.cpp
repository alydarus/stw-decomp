/* BlockModule_interrupt_activity @ 8012f6c8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile-steered match); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012a358 reads Navigator.owner and sets the same two bytes of activity flags. GC 8012fac0 places
   the navigator at +0x30. See character_generated.h for flags235, activity and state30c. */
/* Animation controller step. When the hold time has not run out (or the entity is in state 5, or flag 0x30c bit 2 is set)
 * and the entity is ready (0x24c bit 3): a queued entity (0x30c bit 6) re-runs BlockModule_take_guard_pose
 * only when TargetModule_cancel_attack accepts the clip and fails if 0x235 bit 3 is set; otherwise it raises 0x24c bits 6/3 and 0x24d
 * bit 4 and runs it. Not ready -> 0; any other path -> 1. Clock D_80360434 is addressed absolutely (lis), so not SDA.
 * Grey decision: the ready test goes through a const reader. Evidence: the DOL loads 0x24c into r0 for the test
 * (0x8012f714) and loads it again before the first bit store (0x8012f75c); a plain read keeps it in a register
 * and drops the second load (57 words instead of 58). */
/* GC 8012f7c0 reads Character+0x352 and 8005de00 gives stride 0xea0. GC 8012f418 tests the returned byte; Xbox 0xb3821 tests al and 0xb3840 returns al. */
/* Corrections reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct Ctl { char p0[0x2c]; Character *ent; struct Navigator *navigator; char p34[0x60 - 0x34]; f32 until; } Ctl;
typedef struct Clock { f32 now; f32 x4; u8 x8; f32 xc, dt; } Clock;

extern Clock D_80360434;
/* GC 8012f744..8012f748 tests only the low byte of the result. */
extern "C" u8 TargetModule_cancel_attack(struct Navigator *p);
extern "C" void BlockModule_take_guard_pose(Ctl *c);

static inline u32 ready_of(const Character *e) { return e->activity.data.flags.half.f4; }

extern "C" u8 BlockModule_interrupt_activity(Ctl *c)
{
    Character *e;
    if (c->until >= D_80360434.now || c->ent->activity.data.id == 5 || c->ent->state30c.b5) {
        e = c->ent;
        if (ready_of(e)) {
            if (e->state30c.b1) {
                if (e->flags235.b4) {
                    return 0;
                }
                if (TargetModule_cancel_attack(c->navigator)) {
                    BlockModule_take_guard_pose(c);
                }
            } else {
                e->activity.data.flags.half.f1 = 1;
                e->activity.data.flags.half.f4 = 1;
                e->activity.data.flags.half.f11 = 1;
                BlockModule_take_guard_pose(c);
            }
        } else {
            return 0;
        }
    }
    return 1;
}
