/* 800525c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_StartImpactReaction */
/* Field names: activity, char_type, flags5d0 (character_generated.h); aim_target (801d9f38). */
#include "match/ctx.h"
#include "include/shared/character.h"
/* Hit reaction of one fighter class; same switch as the exact sibling 800529e0. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct F8 { u8 a0 : 1, a1 : 7; } F8;
extern u16 Impact_ToDeathImpact(u16);
extern void Activities_StartImpactAnimFrom(ActivityData *, Character *, int, int, int);
extern void Activities_StartImpactPhysics(ActivityData *, Character *, int, int, int, float);
extern void Activities_StartImpactInAirFrom(ActivityData *, Character *, int, int);
extern void Activities_StartImpactInAirFromWithVelocity(ActivityData *, Character *, V3 *, int);
extern void Activities_StartDodge(ActivityData *, int, Character *, int, int);
extern void Activities_StartArrowDeathFrom(ActivityData *, Character *, int);
extern void Activities_StartDeathStandingFrom(ActivityData *, Character *, int *);
extern void Activities_StartArrowOnGroundFrom(ActivityData *, Character *);
extern void Activities_StartDeathOnGround(ActivityData *, Character *, int);
extern float Character_GetKnockbackSpeed(Character *, Character *, u16 *);
extern void Character_RumbleShort(void *);
extern float Rng_float(int *);
extern int sda_m6630;
extern void *sda_m7708;
static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static inline void rel(Character *o, Character *a) {
    if (a && a->aim_target == o) {
        a->flags5d0.b0 = 0;
        a->aim_target = 0;
    }
}
void Character_StartImpactReaction(Character *o, u16 id, Character *a, V3 *v, int b) {
    ActivityData *s;
    if (o->flags233.b1) {
        id = Impact_ToDeathImpact(id);
        if (o->char_type == 0x19) {
            int t = 0xb0;
            s = &o->activity.data;
            s->flags.half.f1 = 1;
            s->flags.half.f4 = 1;
            s->flags.half.f11 = 1;
            Activities_StartDeathStandingFrom(s, a, &t);
            return;
        }
    }
    if (id == 0xf) return;
    if (o->char_type == 0) {
        if (v->z < 0.1f) id = id & ~0x30;
        id = id & ~0xc0;
    }
    if (id == 0xe && (o->state30c.b4 || o->state30c.b1)) {
        o->flags235.b5 = 1;
        if (o == sda_m7708) Character_RumbleShort(o);
        else if (a == sda_m7708) Character_RumbleShort(a);
        return;
    }
    s = &o->activity.data;
    s->flags.half.f1 = 1;
    s->flags.half.f4 = 1;
    s->flags.half.f11 = 1;
    switch (id & 0x3f) {
    case 0xe:
        id = 1;
    case 0: case 1: case 2: case 6:
        Activities_StartImpactAnimFrom(&o->activity.data, a, id, 0xf, 0);
        break;
    case 0x11:
        Activities_StartImpactPhysics(s, a, id, 0xf, 0, 3.0f);
        break;
    case 0x21:
        Activities_StartImpactPhysics(s, a, id, 0xf, 0, 5.0f);
        break;
    case 0x12:
        Activities_StartImpactPhysics(s, a, id, 0xf, 0, 5.0f);
        break;
    case 0x22:
        Activities_StartImpactPhysics(s, a, id, 0xf, 0, 7.5f);
        break;
    case 3: case 0x13: case 0x23: {
        float r = Character_GetKnockbackSpeed(o, a, &id);
        if (r < 0.1f) Activities_StartImpactAnimFrom(&o->activity.data, a, id, 0xf, 0);
        else Activities_StartImpactPhysics(&o->activity.data, a, id, 0xf, 0, r);
        break;
    }
    case 4: case 5:
        Activities_StartImpactInAirFrom(&o->activity.data, a, 0xf, 0);
        break;
    case 0x14: case 0x15: case 0x17:
        if (v->z < 0.1f) {
            float r = Rng_float(&sda_m6630);
            set3(v, 0.0f, 8.0f + r, 10.0f + r);
        }
        Activities_StartImpactInAirFromWithVelocity(&o->activity.data, a, v, 1);
        break;
    case 0x24: case 0x25: case 0x27: {
        float r = 4.0f * Rng_float(&sda_m6630);
        set3(v, 0.0f, 10.0f + r, 12.0f + r);
        Activities_StartImpactInAirFromWithVelocity(&o->activity.data, a, v, 1);
        break;
    }
    case 0xb:
        Activities_StartDodge(s, 3, a, 1, 1);
        break;
    case 0xc:
        rel(o, a);
        Activities_StartArrowDeathFrom(&o->activity.data, a, b);
        break;
    case 7:
        rel(o, a);
        if (v->z > 1.0f) Activities_StartImpactInAirFromWithVelocity(&o->activity.data, a, v, 1);
        else Activities_StartImpactInAirFrom(&o->activity.data, a, 0xf, 0);
        break;
    case 8:
        rel(o, a);
        Activities_StartDeathStandingFrom(&o->activity.data, a, 0);
        break;
    case 0xd:
        Activities_StartArrowOnGroundFrom(s, a);
        break;
    case 0xa:
        Activities_StartDeathOnGround(s, a, 0);
        break;
    }
}
