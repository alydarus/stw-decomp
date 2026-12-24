/* Ent_ACT_MURDER_Think @ 80034b54  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: health_hp (character_generated.h); death_on_ground (80021034 = Activities_StartDeathOnGround);
   activity_id (8003fa74 +0x24c..0x2cc). */
/* Class: the loader switch of 80067ad0 sends entity type 38 to 8026b098, which builds this class (vtable
   80312e64); the Xbox build names type 38 ET_ACT_MURDER; its think takes all health of the owner through 800468e0.
   Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has no owning
   character". */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x233]; struct F8 f233; struct F8 f234; char p235; struct F8 f236; char p237[0x24c - 0x237]; struct F8 f24c; struct F8 f24d; char p24e[0x254 - 0x24e]; int activity_id; char p258[0x31a - 0x258]; s16 health_hp; } E;
typedef struct { char p[0x20]; E *owner; char p24[0x54 - 0x24]; u8 death_on_ground; } O;
extern void Character_ApplyDamage(E *, int, int, int);
extern void fn_80021034(struct F8 *, int, int);
extern void fn_80020d5c(struct F8 *, int, int, int);
extern void Activities_StartDeathStanding_v1(struct F8 *, int, int *);
static inline void setb(E *e) {
    e->f24c.a1 = 1;
    e->f24c.a4 = 1;
    e->f24d.a3 = 1;
}
void Ent_ACT_MURDER_Think(O *o) {
    E *e;
    o->owner->f236.a0 = 1;
    if (o->owner->f233.a1) return;
    Character_ApplyDamage(o->owner, o->owner->health_hp, 0, 1);
    e = o->owner;
    if (e->f234.a0) return;
    if (o->death_on_ground) {
        if (e->activity_id == 0x40) return;
        setb(e);
        fn_80021034(&o->owner->f24c, 0, 1);
        return;
    }
    setb(e);
    e = o->owner;
    if (e->f234.a1 || o->death_on_ground) {
        fn_80021034(&e->f24c, 0, 0);
    } else if (e->f234.a0) {
        fn_80020d5c(&e->f24c, 0, 0xf, 0);
    } else {
        int v = 0xb6;
        Activities_StartDeathStanding_v1(&o->owner->f24c, 0, &v);
    }
}
