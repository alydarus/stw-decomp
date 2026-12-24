/* Ent_TORCH_CreateLights @ 802352b8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra, clean rewrite of a near match)
 * For each of the +0x38 entries: +0x34[i] = -1, and when the float at +8 of the 12-byte entry +0x20[i] is above 0.1f,
 * the id that Lighting_AddRandomColourLight returns for the 16-byte entry +0x24[i] goes to the next u16 of +0x3c.
 * Shape notes: the destination is taken into a local pointer before the call (u16 *dst = &o->light_ids[j++]), which gives
 * the DOL's order: +0x3c and the j offset are loaded/advanced before the bl and the halfword stored after it
 * (0x80235318..0x80235330). No wrapper inline is needed (storing after the call changes the order).
 * Prototype evidence: Lighting_AddRandomColourLight is published as void (s32); here it returns the u16 stored with sthx and takes the
 * object, the entry and the float still in f1 (it forwards to 0x800659b0, which keeps f1 with fmr f31,f1 at
 * 0x800659cc; without the float argument the code changes). 80065a6c..7c returns the zero-extended halfword. 8006586c advances the opaque receiver by +0x4c.
 * 0.1f checked at r2-0x38e0. */
#include "match/ctx.h"

typedef struct E { char p0[8]; f32 brightness; } E;
typedef struct V { f32 x0, x4, x8, xc; } V;
typedef struct O {
    char p0[0x20];
    E *lights;
    V *points;
    char p28[0x34 - 0x28];
    s32 *effects;
    u32 count;
    u16 *light_ids;
} O;
struct G;

extern "C" {
extern G D_8035a138;
u16 Lighting_AddRandomColourLight(G *g, V *v, f32 w);

}

extern "C" void Ent_TORCH_CreateLights(O *o)
{
    u32 i;
    u32 j = 0;

    for (i = 0; i < o->count; i++) {
        o->effects[i] = -1;
        if (o->lights[i].brightness > 0.1f) {
            u16 *dst = &o->light_ids[j++];
            *dst = Lighting_AddRandomColourLight(&D_8035a138, &o->points[i], o->lights[i].brightness);
        }
    }
}
