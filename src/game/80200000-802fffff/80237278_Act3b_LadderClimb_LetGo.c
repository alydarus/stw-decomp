/* 80237278 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act3b_LadderClimb_LetGo */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
static inline void f233(Character *p) { p->flags233.b6 = 1; p->flags233.b7 = 0; }
static inline void setv(Character *p, float z, float w) { p->vel.x = z; p->vel.y = z; p->vel.z = z; p->vel.w = w; }
void Act3b_LadderClimb_LetGo(ActivityData *o) {
    float w;    /* ORIGINAL READS UNSET VALUE: neither caller (80236638, 80236728) loads a float; the DOL stores a never-written f1 */
    o->owner->flags56d.b2 = o->flags.half.f2 != 0;
    o->flags.half.f1 = 1;
    o->flags.half.f2 = 1;
    o->owner->flags234.b0 = 0;
    o->owner->flags236.b5 = 0;
    o->owner->flags236.b6 = 0;
    o->owner->flags236.b2 = 1;
    f233(o->owner);
    o->owner->gravity_enabled = 1;
    setv(o->owner, 0.0f, w);
    o->owner->ladder = 0;
    o->owner->flags56c.b2 = 0;
}
