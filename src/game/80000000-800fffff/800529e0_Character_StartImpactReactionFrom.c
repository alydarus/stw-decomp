/* 800529e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_StartImpactReactionFrom; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   char_type, activity, flags233: character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
extern u16 Impact_ToDeathImpact(u16);
extern void Activities_StartImpactAnimAt(ActivityData *, void *, u16);
extern void Activities_StartImpactAnim_v3(ActivityData *, void *, u16, float);
extern void Activities_StartImpactInAirAt(ActivityData *, void *);
extern void Activities_StartImpactInAirAtWithVelocity(ActivityData *, void *, V3 *, int);
extern void Activities_StartDodge(ActivityData *, int, void *, int, int);
extern void Activities_StartArrowDeathAt(ActivityData *, void *, int);
extern void Activities_StartDeathStandingAt(ActivityData *, void *, void *);
extern void Activities_StartArrowOnGround(ActivityData *);
extern float sda2_m7914;
extern float sda2_m7970;
extern float sda2_m7930;
extern float sda2_m7910;
extern float sda2_m79b8;
extern float sda2_m7998;
extern float sda2_m7968;
extern float sda2_m790c;
extern float sda2_m79b4;
static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static inline u16 clr(u16 v, u16 m) { return v & ~m; }
void Character_StartImpactReactionFrom(Character *o, u16 id, void *a, V3 *v, int b) {
    ActivityData *s;
    if (o->flags233.b1) id = Impact_ToDeathImpact(id);
    if (id == 0xf) return;
    if (id == 0xe && o->state30c.b4) return;
    if (o->char_type == 0) {
        if (v->z < 0.1f) id = id & ~0x30;
        id = id & ~0xc0;
    }
    s = &o->activity.data;
    s->flags.half.f1 = 1;
    s->flags.half.f4 = 1;
    s->flags.half.f11 = 1;
    switch (id & 0x3f) {
    case 0xe:
        id = 1;
    case 0: case 1: case 2: case 6:
        Activities_StartImpactAnimAt(&o->activity.data, a, id);
        break;
    case 0x11:
        Activities_StartImpactAnim_v3(s, a, id, 3.0f);
        break;
    case 0x21:
        Activities_StartImpactAnim_v3(s, a, id, 5.0f);
        break;
    case 0x12:
        Activities_StartImpactAnim_v3(s, a, id, 5.0f);
        break;
    case 0x22:
        Activities_StartImpactAnim_v3(s, a, id, 7.5f);
        break;
    case 3: case 5: case 0x13: case 0x15: case 0x23: case 0x25:
        Activities_StartImpactAnimAt(&o->activity.data, a, id);
        break;
    case 4:
        Activities_StartImpactInAirAt(s, a);
        break;
    case 0x14: case 0x17:
        if (v->z < 0.1f) {
            set3(v, 0.0f, 5.0f, 6.0f);
        }
        Activities_StartImpactInAirAtWithVelocity(&o->activity.data, a, v, 1);
        break;
    case 0x24: case 0x27:
        set3(v, 0.0f, 10.0f, 12.0f);
        Activities_StartImpactInAirAtWithVelocity(&o->activity.data, a, v, 1);
        break;
    case 0xb:
        Activities_StartDodge(s, 3, 0, 1, 1);
        break;
    case 0xc:
        Activities_StartArrowDeathAt(s, a, b);
        break;
    case 7:
        if (v->z > 1.0f) Activities_StartImpactInAirAtWithVelocity(s, a, v, 1);
        else Activities_StartImpactInAirAt(s, a);
        break;
    case 8:
        Activities_StartDeathStandingAt(s, a, 0);
        break;
    case 0xd:
        Activities_StartArrowOnGround(s);
        break;
    }
}
