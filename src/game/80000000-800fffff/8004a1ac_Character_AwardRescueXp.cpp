/* 8004a1ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_AwardRescueXp */
/* Field names: character_generated.h; flags3c, old_target, target_uid (match/target_module.h); score (800585ec);
   navigator (combat manager as in 800e51bc). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/player_progress.h"


typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct Character Character;
struct Ob { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual Character *get(); };
typedef struct TargetModule { char p[0x2c]; Character *target; char p30[0x3c - 0x30]; Bits8 flags3c; char p3d[0x88 - 0x3d]; Character *old_target; char p8c[0x98 - 0x8c]; unsigned int target_uid; } TargetModule;
extern Character *sda_m7708;
extern u32 D_8038ca98[];
extern char D_8035b330[];
extern "C" Ob *EntityManager_get_entity_mapped(void *, int);
extern "C" u8 Character_IsBystanderNear(Character *, Character *);
extern "C" u8 attacker_in_front_of(Character *, Character *, float);
extern "C" void Score_AddXp(void *, int, int, int, int, int, int);
static inline Character *getT(TargetModule *t) {
    if (t->flags3c.b4) {
        if (t->target_uid) {
            Ob *o = EntityManager_get_entity_mapped(D_8035b330, t->target_uid);
            return o->get();
        }
        return 0;
    }
    return t->target;
}
static inline u8 isX(int k) {
    u8 r;
    switch (k) {
    case 0x17: case 0x18: case 0x21: case 0x22: case 0x4a: case 0x4b:
        r = 1;
        break;
    default:
        r = 0;
        break;
    }
    return r;
}
static inline bool ok(AttackGroup *s, Character *self) { return s->leader && s->leader != self && s->flags.b0; }
static inline u32 hostile(int a, int b) { return (1 << a) & D_8038ca98[(u8)b]; }
/* p[i].leader in the return would be the plain form: MWCC then keeps the leader of the test (275 words); with the index widened to int the
   second load of the DOL (8004a328 lwzx) is there, but 7 words have other registers: r3 and r5 change places at 8004a2f4..8004a334
   (about 80 forms tried, also an accessor with an int index) */
static inline Character *slot(Character *e, Character *self) {
    AttackGroup *p = e->health.groups;
    int off;
    AttackGroup *q;
    s8 i;
    for (i = 0; i < 8; i += 2) {
        off = i * sizeof(AttackGroup);
        q = &p[i];
        if (q->leader && q->leader != self && q->flags.b0) return *(Character **)((char *)p + off);
    }
    return 0;
}
static inline void play(int x) {
    if (x) Score_AddXp(&sda_m7708->progress->score, 0, 0x96, 0x17, 0, 0, -1);
    else Score_AddXp(&sda_m7708->progress->score, 0, 0xfa, 0x18, 0, 0, -1);
}
extern "C" void Character_AwardRescueXp(Character *self, u8 flag) {
    Character *t;
    if (!self->combat_mgr) return;
    t = getT(self->combat_mgr->navigator);
    if (flag) {
        Character *e;
        if (t == 0 || t == sda_m7708) e = self->combat_mgr->navigator->old_target;
        else if (Character_IsBystanderNear(t, self)) e = t;
        else e = 0;
        if (!e) return;
        if (!isX(e->char_type)) {
            if (hostile(e->alliance_group, sda_m7708->alliance_group)) return;
        }
        if (slot(e, self)) return;
        play(isX(e->char_type));
    } else {
        Character *p;
        if (!t) return;
        p = sda_m7708;
        if (t == p) {
            Character *n = self->combat_mgr->navigator->old_target;
            t = n;
            if (!n) return;
        }
        if (hostile(t->alliance_group, p->alliance_group)) return;
        if (!self->state30c.b1) return;
        if (attacker_in_front_of(t, self, 0.0f) && !isX(t->char_type)) {
            if (t->flags5d0.b1) return;
            if (!t->combat_mgr) return;
            if (t->state30c.b1 && getT(t->combat_mgr->navigator) == self && t->health.hp > 0x32) return;
        }
        play(isX(t->char_type));
    }
}
