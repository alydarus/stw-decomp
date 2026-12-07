/* fn_8012f6c8 @ 8012f6c8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile-steered match)
 * Animation controller step. When the hold time has not run out (or the entity is in state 5, or flag 0x30c bit 2 is set)
 * and the entity is ready (0x24c bit 3): a queued entity (0x30c bit 6) re-runs update_anim_state_machine (update_anim_state_machine)
 * only when fn_8012a358 accepts the clip and fails if 0x235 bit 3 is set; otherwise it raises 0x24c bits 6/3 and 0x24d
 * bit 4 and runs it. Not ready -> 0; any other path -> 1. Clock D_80360434 is addressed absolutely (lis), so not SDA.
 * Grey decision: the ready test goes through a const reader. Evidence: the DOL loads 0x24c into r0 for the test
 * (0x8012f714) and loads it again before the first bit store (0x8012f75c); a plain read keeps it in a register
 * and drops the second load (57 words instead of 58). */
/* GC 8012f7c0 reads Character+0x352 and 8005de00 gives stride 0xea0. GC 8012f418 tests the returned byte; Xbox 0xb3821 tests al and 0xb3840 returns al. */
/* Corrections reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

typedef struct Flags8 { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } Flags8;
typedef struct Ent {
    char p0[0x235];
    Flags8 x235;
    char p236[0x24c - 0x236];
    Flags8 x24c;
    Flags8 x24d;
    char p24e[0x254 - 0x24e];
    int state;
    char p258[0x30c - 0x258];
    Flags8 x30c;
    char p30d[0xea0-0x30d];
} Ent;
typedef struct Ctl { char p0[0x2c]; Ent *ent; void *x30; char p34[0x60 - 0x34]; f32 until; } Ctl;
typedef struct Clock { f32 now; f32 x4; u8 x8; f32 xc, dt; } Clock;

extern Clock D_80360434;
extern "C" u8 fn_8012a358(void *p);
extern "C" void update_anim_state_machine(Ctl *c);

static inline u32 ready_of(const Ent *e) { return e->x24c.b3; }

extern "C" u8 fn_8012f6c8(Ctl *c)
{
    Ent *e;
    if (c->until >= D_80360434.now || c->ent->state == 5 || c->ent->x30c.b2) {
        e = c->ent;
        if (ready_of(e)) {
            if (e->x30c.b6) {
                if (e->x235.b3) {
                    return 0;
                }
                if (fn_8012a358(c->x30)) {
                    update_anim_state_machine(c);
                }
            } else {
                e->x24c.b6 = 1;
                e->x24c.b3 = 1;
                e->x24d.b4 = 1;
                update_anim_state_machine(c);
            }
        } else {
            return 0;
        }
    }
    return 1;
}
