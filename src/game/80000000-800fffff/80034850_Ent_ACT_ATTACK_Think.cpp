/* Ent_ACT_ATTACK_Think @ 80034850  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: combat_mgr, health_hp, order_cur (character_generated.h); target_uid (match/target_module.h);
   squad_filter (8002eb34 compares both); order_default (80044474); navigator (combat manager as in 800e51bc). */
/* Class: the loader switch of 80067ad0 sends entity type 9 to 80269acc, which builds this class (vtable 80312fb0);
   the Xbox build names type 9 ET_ACT_ATTACK. Think: slot +0x120, the only activity call of 80043dc8, whose text is
   "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct T { char p[0x233]; F8 f233; char p234[0x31a - 0x234]; short health_hp; };
struct G {
    D10(a) D10(b) D10(c) D10(d)
    virtual void e0(); virtual void e1();
    virtual T *get();
};
struct BB { char p[0x2c]; T *target; char p30[0x3c - 0x30]; F8 f3c; char p3d[0x98 - 0x3d]; unsigned int target_uid; };
struct A { u8 x0; char p1[3]; A *x4; char p8[0x104 - 8]; BB *navigator; };
struct C { char p[0x239]; F8 f239; char p23a[0x24c - 0x23a]; F8 f24c; char p24d[0x53c - 0x24d]; void *order_cur; char p540[0x548 - 0x540]; A *combat_mgr; char p54c[0x554 - 0x54c]; int order_default; };
struct H { unsigned int x0; };
struct O { char p[0x1c]; F8 f1c; char p1d[3]; C *owner; char p24[0x50 - 0x24]; unsigned int squad_filter; int target; int kind; char p5c[4]; H *target_squad; u8 can_finish; };
extern A *sda_m6c50;
extern T *sda_m7708;
extern char D_8035b330[];
extern "C" G *EntityManager_get_entity_mapped(char *, unsigned int);
extern "C" {
void CombatManager_SetTarget(A *, int, int, int);
void Activities_StartCombatReady(F8 *);
void Entity_trigger_self(O *);
void Character_SetOrder(C *, int, int);
}
static inline u8 isDead(T *t) {
    u8 r = 0;
    if (!t->f233.a1 && t->health_hp == 0) r = 1;
    return r;
}
static inline void link(A *a) {
    a->x4 = sda_m6c50;
    sda_m6c50 = a;
    a->x0 = 1;
}
extern "C" void Ent_ACT_ATTACK_Think(O *o) {
    A *a = o->owner->combat_mgr;
    if (!a) return;
    if (!a->x0) {
        a->x4 = sda_m6c50;
        sda_m6c50 = a;
    }
    a->x0 = 1;
    if (!o->can_finish) return;
    if (!o->owner->f24c.a2 && !o->owner->f24c.a1) return;
    u8 flag = 0;
    if (o->kind == 4) {
        if (!o->target_squad || !o->target_squad->x0) flag = 1;
    } else {
        BB *b = a->navigator;
        T *t;
        if (b->f3c.a4) {
            if (b->target_uid) t = EntityManager_get_entity_mapped(D_8035b330, b->target_uid)->get();
            else t = 0;
        } else {
            t = b->target;
        }
        if (!t) {
            T *t2 = EntityManager_get_entity_mapped(D_8035b330, o->target)->get();
            if (t2 && !t2->f233.a1 && !isDead(t2)) {
                CombatManager_SetTarget(a, o->target, 0, 1);
            } else if (t2 != sda_m7708) {
                if (o->owner->f24c.a2 || o->owner->f24c.a1) flag = 1;
            } else {
                CombatManager_SetTarget(a, o->target, 0, 1);
            }
        }
    }
    if (flag) {
        C *c;
        Activities_StartCombatReady(&o->owner->f24c);
        o->f1c.a1 = 0;
        c = o->owner;
        if (o->squad_filter) c->f239.a3 = 1;
        Entity_trigger_self(o);
        if (!o->f1c.a1 && c->order_cur == o) Character_SetOrder(c, c->order_default, 1);
    }
}
