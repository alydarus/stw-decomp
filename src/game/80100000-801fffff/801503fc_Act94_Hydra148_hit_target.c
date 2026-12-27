/* 801503fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act94_Hydra148_hit_target */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
struct E { char p[0x54]; Bits8 f54; };
struct G { char p[0x30c]; struct E *head_entity[1]; };
struct O { ActivityData base; char p10[0x20 - 0x10]; Character *target; char p24[0x38 - 0x24]; s8 head_index; };
extern Character *sda_m7708;
extern char D_803af484[];
extern struct G *HydraHeads_Get(void);
extern int ScaleDamageForDifficulty(Character *, Character *, int);
extern void Character_ApplyDamage(Character *, int, Character *, int);
extern void SoundEvents_PlayAt(char *, int, V4 *);
extern void Activities_StartImpactInAirFrom(ActivityData *, Character *, int, int);
extern void Character_SpawnHitEffects(Character *, Character *, int, float);
extern void Act94_Hydra148_end_strike(struct O *);
void Act94_Hydra148_hit_target(struct O *o) {
    s8 idx = o->head_index;
    struct G *g = HydraHeads_Get();
    struct E *e = g->head_entity[idx];
    Character *x;
    Character *p;
    e->f54.b2 = 0;
    e->f54.b3 = 1;
    e->f54.b4 = 0;
    p = o->target;
    p->activity.data.flags.byte.hi.b1 = 1;
    p->activity.data.flags.byte.hi.b4 = 1;
    p->activity.data.flags.byte.lo.b3 = 1;
    x = o->base.owner;
    Character_ApplyDamage(sda_m7708, ScaleDamageForDifficulty(o->target, x, 0x14), x, 0);
    SoundEvents_PlayAt(D_803af484, 0x6d, &o->base.owner->pos);
    o->target->flags235.b7 = 1;
    Activities_StartImpactInAirFrom(&o->target->activity.data, o->base.owner, 0xf, 0);
    Character_SpawnHitEffects(o->target, o->base.owner, 0, 20.0f);
    Act94_Hydra148_end_strike(o);
}
