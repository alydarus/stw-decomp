/* 800e6fec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatManager_OnAttackedBy */
#include "match/ctx.h"
/* smNR13u_800e6fec with the three posts as the ringm.h RING_POST macro */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
#include "match/B/ringm.h"
#include "include/shared/character.h"
typedef struct TargetModule { char p0[0x2c]; Character *target; } TargetModule;
extern char D_802f9958[];
extern u32 D_8038ca98[];
u8 TargetModule_can_attack(TargetModule *, Character *, int, int, float);
#define DECL(S) struct Ring *r_; struct Slot *S; s8 i_; s8 st_; s32 k_;
void CombatManager_OnAttackedBy(CombatManager *o, Character *p) {
    char *m = (char *)o;
    if (!o->active) return;
    if (p->state30c.b3) {
        DECL(s)
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 4, D_802f9958 + 0x586, s)
        *(Character **)s = p;
        s->sender = 4;
        s->flag = 1;
        return;
    }
    if (!((1 << p->alliance_group) & D_8038ca98[(unsigned char)o->owner->alliance_group])) {
        o->friendly_attacks++;
    } else if (p == o->navigator->target || TargetModule_can_attack(o->navigator, p, 0, 1, -1.0f)) {
        DECL(s2)
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 4, D_802f9958 + 0x586, s2)
        *(Character **)s2 = p;
        s2->sender = 2;
        s2->flag = 1;
    }
    if (o->script_override) {
        DECL(s3)
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 0x20000, D_802f9958 + 0x586, s3)
        s3->flag = 1;
        o->script_override = 0;
    }
}
