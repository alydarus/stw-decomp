/* ctor_gen_80155d90 @ 80155d90  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ai_character.h"
extern char D_80323970[];
/* destructor of an activity that gives the owner back its +0x54 value (kept at +0x14) */
typedef struct Act14 {
    ActivityData activity;
    u8 x10[4];
    f32 x14;
} Act14;
void Character_SetAllianceGroup(Character *, int);
void __dt__8ActivityFv(Act14 *, int);
Act14 *fn_80155d90(Act14 *p) {
    if (p != 0) {
        p->activity.vtbl = D_80323970;
        p->activity.owner->flags233.b6 = 1;
        p->activity.owner->flags236.b5 = 0;
        ((Character *)p->activity.owner)->scale = p->x14;
        Character_SetAllianceGroup(p->activity.owner, 9);
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
