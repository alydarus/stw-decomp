/* fn_8012f6c8 @ 8012f6c8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile-steered match); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012a358 reads Navigator.owner and sets the same two bytes of activity flags. GC 8012fac0 places
   the navigator at +0x30. See character_generated.h for flags235, activity and state30c. */
/* Animation controller step. When the hold time has not run out (or the entity is in state 5, or flag 0x30c bit 2 is set)
 * and the entity is ready (0x24c bit 3): a queued entity (0x30c bit 6) re-runs update_anim_state_machine
 * only when fn_8012a358 accepts the clip and fails if 0x235 bit 3 is set; otherwise it raises 0x24c bits 6/3 and 0x24d
 * bit 4 and runs it. Not ready -> 0; any other path -> 1. Clock D_80360434 is addressed absolutely (lis), so not SDA.
 * Grey decision: the ready test goes through a const reader. Evidence: the DOL loads 0x24c into r0 for the test
 * (0x8012f714) and loads it again before the first bit store (0x8012f75c); a plain read keeps it in a register
 * and drops the second load (57 words instead of 58). */
/* GC 8012f7c0 reads Character+0x352 and 8005de00 gives stride 0xea0. GC 8012f418 tests the returned byte; Xbox 0xb3821 tests al and 0xb3840 returns al. */
/* Corrections reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

typedef struct Flags8 { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } Flags8;
typedef struct Activity {
    Flags8 flags[2];
    char p2[6];
    int state;
    char pc[0x80 - 0xc];
} Activity;
typedef struct Ent {
    char p0[0x235];
    Flags8 flags235;
    char p236[0x24c - 0x236];
    Activity activity;
    char p2cc[0x30c - 0x2cc];
    Flags8 state30c;
    char p30d[0xea0-0x30d];
} Ent;
typedef struct Ctl { char p0[0x2c]; Ent *ent; struct Navigator *navigator; char p34[0x60 - 0x34]; f32 until; } Ctl;
typedef struct Clock { f32 now; f32 x4; u8 x8; f32 xc, dt; } Clock;

extern Clock D_80360434;
/* GC 8012f744..8012f748 tests only the low byte of the result. */
extern "C" u8 fn_8012a358(struct Navigator *p);
extern "C" void update_anim_state_machine(Ctl *c);

static inline u32 ready_of(const Ent *e) { return e->activity.flags[0].b3; }

extern "C" u8 fn_8012f6c8(Ctl *c)
{
    Ent *e;
    if (c->until >= D_80360434.now || c->ent->activity.state == 5 || c->ent->state30c.b2) {
        e = c->ent;
        if (ready_of(e)) {
            if (e->state30c.b6) {
                if (e->flags235.b3) {
                    return 0;
                }
                if (fn_8012a358(c->navigator)) {
                    update_anim_state_machine(c);
                }
            } else {
                e->activity.flags[0].b6 = 1;
                e->activity.flags[0].b3 = 1;
                e->activity.flags[1].b4 = 1;
                update_anim_state_machine(c);
            }
        } else {
            return 0;
        }
    }
    return 1;
}
