/* ring_post_obj_state @ 80133d48  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* the navigator at +0x30 (AI modules spec: 80133d48 forces navigator mode 8, drop target, and sets bit 3 of
 * character +0x352): +0x24 its character, +0x28 the combat manager (message ring at +8), +0x2c target, +0xa4 mode */
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_802FB328[];
typedef struct Character { char p0[0x352]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; } Character;
typedef struct Mgr { char p0[8]; struct Ring ring; } Mgr;
typedef struct Navigator {
    char p0[0x24]; Character *owner; Mgr *manager; void *target; char p30[0x80 - 0x30]; s32 named_target; char p84[0xa4 - 0x84];
    s32 mode;
} Navigator;
typedef struct Module { char p0[0x30]; Navigator *nav; } Module;
void fn_80133d48(Module *host) {
    Navigator *c = host->nav;
    if (c->target != 0 && c->mode != 8) {
        struct Ring *r_ = &c->manager->ring;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        RING_POST_R(0x800000, D_802FB328 + 0x172, s)
        *(void **)s = c->target;
        s->sender = 2;
        s->flag = 1;
    }
    c->mode = 8;
    c->named_target = 0;
    c->owner->a4 = 1;
}
