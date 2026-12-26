/* Think__14Ent_ACT_ATTACKFv @ 80034850  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: combat_mgr, health_hp, order_cur (character_generated.h); target_uid (match/target_module.h);
   squad_filter (8002eb34 compares both); order_default (80044474); navigator (combat manager as in 800e51bc). */
/* Class: the loader switch of 80067ad0 sends entity type 9 to 80269acc, which builds this class (vtable 80312fb0);
   the Xbox build names type 9 ET_ACT_ATTACK. Think: slot +0x120, the only activity call of 80043dc8, whose text is
   "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct G {
    D10(a) D10(b) D10(c) D10(d)
    virtual void e0(); virtual void e1();
    virtual Character *get();
};
struct TargetModule { char p[0x2c]; Character *target; char p30[0x3c - 0x30]; Bits8 f3c; char p3d[0x98 - 0x3d]; unsigned int target_uid; };
struct H { unsigned int x0; };
struct O { char p[0x1c]; Bits8 f1c; char p1d[3]; Character *owner; char p24[0x50 - 0x24]; unsigned int squad_filter; int target; int kind; char p5c[4]; H *target_squad; u8 can_finish; };
extern CombatManager *sda_m6c50;
extern Character *sda_m7708;
extern char D_8035b330[];
extern "C" G *EntityManager_get_entity_mapped(char *, unsigned int);
extern "C" {
void CombatManager_SetTarget(CombatManager *, int, int, int);
void Activities_StartCombatReady(Bits8 *);
void Entity_trigger_target_as_self(O *);
void Character_SetOrder(Character *, void *, int);
}
static inline u8 is_dying(Character *t) {
    u8 r = 0;
    if (!t->flags233.b1 && t->health.hp == 0) r = 1;
    return r;
}
static inline void link(CombatManager *a) {
    a->x4 = sda_m6c50;
    sda_m6c50 = a;
    a->active = 1;
}
extern "C" void Think__14Ent_ACT_ATTACKFv(O *o) {
    CombatManager *a = o->owner->combat_mgr;
    if (!a) return;
    if (!a->active) {
        a->x4 = sda_m6c50;
        sda_m6c50 = a;
    }
    a->active = 1;
    if (!o->can_finish) return;
    if (!o->owner->activity.data.flags.half.f2 && !o->owner->activity.data.flags.half.f1) return;
    u8 flag = 0;
    if (o->kind == 4) {
        if (!o->target_squad || !o->target_squad->x0) flag = 1;
    } else {
        TargetModule *b = a->navigator;
        Character *t;
        if (b->f3c.b4) {
            if (b->target_uid) t = EntityManager_get_entity_mapped(D_8035b330, b->target_uid)->get();
            else t = 0;
        } else {
            t = b->target;
        }
        if (!t) {
            Character *t2 = EntityManager_get_entity_mapped(D_8035b330, o->target)->get();
            if (t2 && !t2->flags233.b1 && !is_dying(t2)) {
                CombatManager_SetTarget(a, o->target, 0, 1);
            } else if (t2 != sda_m7708) {
                if (o->owner->activity.data.flags.half.f2 || o->owner->activity.data.flags.half.f1) flag = 1;
            } else {
                CombatManager_SetTarget(a, o->target, 0, 1);
            }
        }
    }
    if (flag) {
        Character *c;
        Activities_StartCombatReady(&o->owner->activity.data.flags.byte.hi);
        o->f1c.b1 = 0;
        c = o->owner;
        if (o->squad_filter) c->flags239.b3 = 1;
        Entity_trigger_target_as_self(o);
        if (!o->f1c.b1 && ((void *)c->order_cur) == o) Character_SetOrder(c, c->order_default, 1);
    }
}
