/* 801503fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801503fc */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
struct E { char p[0x54]; Bits8 f54; };
struct G { char p[0x30c]; struct E *x30c[1]; };
struct O { ActivityData base; char p10[0x20 - 0x10]; Character *x20; char p24[0x38 - 0x24]; s8 b38; };
extern Character *sda_m7708;
extern char D_803af484[];
extern struct G *fn_80155e18(void);
extern int ScaleDamageForDifficulty(Character *, Character *, int);
extern void Character_ApplyDamage(Character *, int, Character *, int);
extern void fn_8020468c(char *, int, V4 *);
extern void fn_80020d5c(ActivityData *, Character *, int, int);
extern void Character_SpawnHitEffects(Character *, Character *, int, float);
extern void fn_80150518(struct O *);
void fn_801503fc(struct O *o) {
    s8 idx = o->b38;
    struct G *g = fn_80155e18();
    struct E *e = g->x30c[idx];
    Character *x;
    Character *p;
    e->f54.b2 = 0;
    e->f54.b3 = 1;
    e->f54.b4 = 0;
    p = o->x20;
    p->activity.data.flags.byte.hi.b1 = 1;
    p->activity.data.flags.byte.hi.b4 = 1;
    p->activity.data.flags.byte.lo.b3 = 1;
    x = o->base.owner;
    Character_ApplyDamage(sda_m7708, ScaleDamageForDifficulty(o->x20, x, 0x14), x, 0);
    fn_8020468c(D_803af484, 0x6d, &o->base.owner->pos);
    o->x20->flags235.b7 = 1;
    fn_80020d5c(&o->x20->activity.data, o->base.owner, 0xf, 0);
    Character_SpawnHitEffects(o->x20, o->base.owner, 0, 20.0f);
    fn_80150518(o);
}
