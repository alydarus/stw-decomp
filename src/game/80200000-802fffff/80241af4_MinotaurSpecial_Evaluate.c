/* 80241af4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinotaurSpecial_Evaluate; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The object is the module 800e55f4 calls MinotaurSpecialModule (constructor 8023f624). manager is its CombatManager
   (w6_types.h: posted_types, pump_mask, ring_live), owner its Character (pos and the Health at +0x310,
   character_generated.h). mode: 8018d4f4 stores it. navigator: 800e55f4 passes the manager's (+0x104). ref and
   ref_id: the pair 8018c7e4 checks against the id at +6. priority: 80164588 selects the largest signed +0x38 among seven modules. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct { char p[0xd0]; int posted_types; int pump_mask; char pd8[5]; s8 ring_live; } Q;
typedef struct { char p[0x2c]; Character *ref; } W;
typedef struct {
    char p[0x28]; Q *manager; Character *owner; W *navigator; char p34[4]; short priority; char p3a[0xf8 - 0x3a]; Character *ref; int ref_id;
    char p100[0x11c - 0x100]; int mode; char p120[8]; int state; char p12c[3]; Bits8 f12f;
} O;
extern const float sda2_m368c, sda2_m36bc;
extern void MinotaurSpecial_ReadNotes(O *);
extern void MinotaurSpecial_GetArenaBox(float *);
extern void GrabModule_SetState(O *, int);
extern void GrabModule_Evaluate(O *);
static inline s8 act(Q *q) {
    if (q->posted_types & 6) return q->ring_live;
    return 0;
}
static inline u8 inside(float *v, Character *p) {
    if (p->pos.x < v[0] - sda2_m368c) return 0;
    if (p->pos.z < v[2] - sda2_m368c) return 0;
    if (p->pos.x > v[4] + sda2_m368c) return 0;
    if (p->pos.z > v[6] + sda2_m368c) return 0;
    return 1;
}
static inline void target(O *o, Character *e) {
    o->ref = e;
    if (e) o->ref_id = e->uid;
}
void MinotaurSpecial_Evaluate(O *o) {
    Q *q = o->manager;
    q->pump_mask = 6;
    if (act(q)) MinotaurSpecial_ReadNotes(o);
    o->f12f.b2 = 0;
    if (o->state == 0) {
        float v[8];
        MinotaurSpecial_GetArenaBox(v);
        if (inside(v, o->owner)) {
            o->state = 5;
        } else {
            Character *e = o->navigator->ref;
            if (e) {
                target(o, e);
                GrabModule_SetState(o, 2);
                o->state = 10;
            }
        }
    }
    if (o->mode == 0 || o->mode > 4) {
        if (o->f12f.b2 && o->owner->health.dist_sq < sda2_m36bc) {
            GrabModule_Evaluate(o);
            o->priority = 100;
        } else {
            switch (o->state) {
            case 2: case 3: case 4: case 7: case 9:
                o->priority = 100;
                break;
            case 1: case 5: case 6: case 10:
                GrabModule_Evaluate(o);
                if (o->mode == 0) o->priority = 0x2d;
                break;
            case 0:
                break;
            }
        }
    } else {
        GrabModule_Evaluate(o);
    }
    o->priority = 100;
}
