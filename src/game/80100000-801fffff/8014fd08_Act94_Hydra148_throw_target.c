/* 8014fd08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act94_Hydra148_throw_target */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { ActivityData base; char p10[0x20 - 0x10]; Character *target; } O;
extern void *sda_m7708;
extern int ScaleDamageForDifficulty(Character *, Character *, int);
extern void Character_ApplyDamage(void *, int, Character *, int);
extern void Activities_StartImpactInAirFromWithVelocity(Bits8 *, Character *, V3 *, int);
void Act94_Hydra148_throw_target(O *o) {
    Character *e = o->target;
    if (e != 0) {
        Character *t;
        int n;
        u8 ok;
        V3 v;
        e->activity.data.flags.half.f1 = 1;
        e->activity.data.flags.half.f4 = 1;
        e->activity.data.flags.half.f11 = 1;
        n = 30;
        t = o->base.owner;
        ok = (u8)(t->char_type == 0x43 || t->char_type == 0x27);
        if (ok != 0) n = 50;
        Character_ApplyDamage(sda_m7708, ScaleDamageForDifficulty(o->target, t, n), t, 0);
        v.x = 0.0f; v.y = 7.0f; v.z = 18.0f;
        if (o->base.owner->char_type == 0x43) v.z = 25.0f;
        if (!o->base.owner->flags233.b1) o->target->flags235.b7 = 0;
        else o->target->flags235.b7 = 1;
        Activities_StartImpactInAirFromWithVelocity(&o->target->activity.data.flags.byte.hi, o->base.owner, &v, 0);
    }
}
