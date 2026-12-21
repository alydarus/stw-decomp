/* 801e2098 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e2098; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801e2230 sets the state, 801e22b8 supplies the target, and 801e1c5c
   subtracts CombatManager.frame_time from the delay. w6_types.h gives the owner.
   Character.health + Health.retaliate_level = 0x310 + 0x40 (health_generated.h). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct {
    char p[0x24c];
    F8 f24c;
    char p24d[0x350 - 0x24d];
    u8 retaliate_level;
    char p351;
    F8 f352;
} Character;
typedef struct { char p[0xfc]; Character *owner; } CombatManager;
typedef struct {
    char p[0x28];
    CombatManager *manager;
    Character *fighter;
    char p30[0x3c - 0x30];
    Character *target;
    char p40[4];
    int state;
    float delay;
} Machine;
extern char sda_m6630;
extern void fn_80021868(F8 *, Character *);
extern void fn_801e2230(Machine *, int);
extern float fn_80206100(char *);
static inline float frnd(void) { return fn_80206100(&sda_m6630); }
static inline u8 chk(Character *t) {
    u8 r = 1;
    if (!t->f24c.a2) {
        if (!t->f24c.a1) r = 0;
    }
    return r;
}
static inline u8 ok(Character *q) {
    u8 r = 0;
    if (q->f352.a1 && q->f352.a2) r = 1;
    return r;
}
void fn_801e2098(Machine *o) {
    if (chk(o->manager->owner)) {
        switch (o->state) {
        case 3:
            if (ok(o->target)) {
                o->state = 4;
                fn_80021868(&o->fighter->f24c, o->target);
            } else {
                float t;
                float r;
                fn_801e2230(o, 1);
                t = 0.1f * o->fighter->retaliate_level;
                r = fn_80206100(&sda_m6630);
                o->delay = 0.5f * t + 0.5f * (r * t);
            }
            break;
        case 6:
            o->state = 4;
            if (o->target && ok(o->target)) fn_80021868(&o->fighter->f24c, o->target);
            else fn_80021868(&o->fighter->f24c, 0);
            break;
        case 5:
            fn_80021868(&o->fighter->f24c, 0);
            o->state = 4;
            break;
        }
    }
}
