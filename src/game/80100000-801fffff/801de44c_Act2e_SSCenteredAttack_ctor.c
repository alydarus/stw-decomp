/* 801de44c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act2e_SSCenteredAttack_ctor */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[0x548]; void *x548; } Q;
typedef struct {
    ActivityData base; char p2[0x18 - 0x10]; Character *x18; int x1c; char p3[0x3a - 0x20];
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 4;
    char p4; char x3c[8]; u8 x44; u8 x45;
} O;
extern char D_803316e8[];
extern void __ct__14CombatActivityFP9CharacteriP9CharacterPC2V4(O *, void *, int, Character *, void *);
extern void SlowMotion_begin(void *);
extern void Act2e_SSCenteredAttack_start_anim(O *);
extern void Act2e_SSCenteredAttack_init_target(O *);
extern void CombatManager_PostAttacked(void *, void *);
extern void CombatActivity_SetState2(O *);
O *Act2e_SSCenteredAttack_ctor(O *o, void *a, Character *b) {
    __ct__14CombatActivityFP9CharacteriP9CharacterPC2V4(o, a, 0x2e, b, 0);
    SlowMotion_begin(o->x3c);
    o->base.vtbl = D_803316e8;
    o->x18 = b;
    if (b) o->x1c = b->uid;
    o->a0 = 1;
    o->a3 = 1;
    o->base.flags.byte.hi.b1 = 0;
    o->base.flags.byte.hi.b2 = 0;
    o->x44 = 0;
    o->x45 = 0;
    Act2e_SSCenteredAttack_start_anim(o);
    Act2e_SSCenteredAttack_init_target(o);
    if (o->x18 && ((Q *)o->x18)->x548) CombatManager_PostAttacked(((Q *)o->x18)->x548, a);
    CombatActivity_SetState2(o);
    return o;
}
