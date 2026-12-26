/* Ent_UNKNOWN_65_Trigger @ 80098dc8 EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   GC 80098e1c passes sp+8 with only xyz written. At 80216dc8 the callee reads unset w from sp+0x14 in the caller and copies it at 80216dd8.
   Vtable slot +0x18 of 0x8031B984. Takes the next object of the pool at +0x74 of the world object and starts it at a fixed
   point, as the first part of 80099928. The pool fields are the ones 80216f88 uses. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef struct MedusaBeamEffect { char p0[0x900]; } MedusaBeamEffect;
/* MedusaBeamEffect: constructor 80217a68, destructor 80217844, stride 0x900 at the call site.
   0x80216f88 hands out the next unused one and returns its number, -1 when all are in use; 0x80217314 takes all back */
typedef struct EffectPool { char p0[0x10]; int size, used; MedusaBeamEffect *items; MedusaBeamEffect **order; } EffectPool;
typedef struct World { char p0[0x74]; EffectPool effects; } World;
extern World *sda_m69c0;
extern int MedusaBeams_Alloc(EffectPool *, int);
extern f32 MedusaBeamEffect_StartRise(MedusaBeamEffect *, const Vec4 *at, f32 time);
void Trigger__15Ent_MEDUSA_BEAMFP15EntityInterface(void) {
    Vec4 at;
    World *world;
    int i;
    at.x = 48.0f;
    at.y = -120.0f;
    at.z = 16.0f;
    world = sda_m69c0;
    i = MedusaBeams_Alloc(&world->effects, 0);
    if (i != -1) MedusaBeamEffect_StartRise(&world->effects.items[i], &at, 3.0f);
}
