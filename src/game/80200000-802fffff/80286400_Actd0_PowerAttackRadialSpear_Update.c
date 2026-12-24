/* 80286400 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func Actd0_PowerAttackRadialSpear_Update */
#include "match/ctx.h"
#include "include/shared/character.h"
// variant 1: (int)t->f / case 1: case 2: break;
typedef struct { u8 pad[0x38]; f32 f38; } E;
typedef struct Skeleton { u8 pad[0xc]; E *a[1]; } Skeleton;
typedef struct { ActivityData base; } T;
void PowerState_start_rage(void *);
void Actd0_PowerAttackRadialSpear_Update(T *t) {
    Character *o = t->base.owner;
    E *e = o->anim.skeleton->a[o->anim.clip_id];
    switch ((int)t->base.flags.half.f6) {
    case 1: case 2: break;
    case 0:
        if (o->anim.time >= e->f38) {
            PowerState_start_rage(((void *)o->power));
            t->base.flags.half.f6 = 1;
        }
        break;
    }
}

