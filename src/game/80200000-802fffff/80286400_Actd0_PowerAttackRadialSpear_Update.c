/* 80286400 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func Actd0_PowerAttackRadialSpear_Update */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"
// variant 1: (int)t->f / case 1: case 2: break;
typedef struct Skeleton { u8 pad[0xc]; AnimClip *anim_data[1]; } Skeleton;
typedef struct { ActivityData base; } T;
void PowerState_start_lightning(void *);
void Update__28Actd0_PowerAttackRadialSpearFv(T *t) {
    Character *o = t->base.owner;
    AnimClip *e = o->anim.skeleton->anim_data[o->anim.clip_id];
    switch ((int)t->base.flags.half.f6) {
    case 1: case 2: break;
    case 0:
        if (o->anim.time >= e->meta.impact.impact_time) {
            PowerState_start_lightning(((void *)o->power));
            t->base.flags.half.f6 = 1;
        }
        break;
    }
}

