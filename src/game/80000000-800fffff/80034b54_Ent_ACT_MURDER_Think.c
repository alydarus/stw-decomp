/* Think__14Ent_ACT_MURDERFv @ 80034b54  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: health_hp (character_generated.h); death_on_ground (80021034 = Activities_StartDeathOnGround);
   activity_id (8003fa74 +0x24c..0x2cc). */
/* Class: the loader switch of 80067ad0 sends entity type 38 to 8026b098, which builds this class (vtable
   80312e64); the Xbox build names type 38 ET_ACT_MURDER; its think takes all health of the owner through 800468e0.
   Think: slot +0x120, the only activity call of 80043dc8, whose text is "CHARACTER::think.  Activity has no owning
   character". */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef short s16;
typedef struct { char p[0x20]; Character *owner; char p24[0x54 - 0x24]; u8 death_on_ground; } O;
extern void Character_ApplyDamage(Character *, int, void *, int);
extern void Activities_StartDeathOnGround(struct Bits8 *, void *, int);
extern void Activities_StartImpactInAirFrom(struct Bits8 *, void *, int, int);
extern void Activities_StartDeathStandingFrom(struct Bits8 *, void *, int *);
static inline void setb(Character *e) {
    e->activity.data.flags.half.f1 = 1;
    e->activity.data.flags.half.f4 = 1;
    e->activity.data.flags.half.f11 = 1;
}
void Think__14Ent_ACT_MURDERFv(O *o) {
    Character *e;
    o->owner->flags236.b0 = 1;
    if (o->owner->flags233.b1) return;
    Character_ApplyDamage(o->owner, o->owner->health.hp, 0, 1);
    e = o->owner;
    if (e->flags234.b0) return;
    if (o->death_on_ground) {
        if (e->activity.data.id == 0x40) return;
        setb(e);
        Activities_StartDeathOnGround(&o->owner->activity.data.flags.byte.hi, 0, 1);
        return;
    }
    setb(e);
    e = o->owner;
    if (e->flags234.b1 || o->death_on_ground) {
        Activities_StartDeathOnGround(&e->activity.data.flags.byte.hi, 0, 0);
    } else if (e->flags234.b0) {
        Activities_StartImpactInAirFrom(&e->activity.data.flags.byte.hi, 0, 0xf, 0);
    } else {
        int v = 0xb6;
        Activities_StartDeathStandingFrom(&o->owner->activity.data.flags.byte.hi, 0, &v);
    }
}
