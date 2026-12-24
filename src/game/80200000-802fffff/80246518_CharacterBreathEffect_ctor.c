/* CharacterBreathEffect_ctor @ 80246518  EXACT with GC/2.7 -O4,s (variant noproto) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Constructor of one item of the effect 80193aec calls "character breath" (type 0x1a); 80245448 builds the array with it.
   particles: the 0x10 records 80245d98 walks. Box is the record of 80081c08, which adds extent to corner and keeps the result
   of 80090140 in view; 80245ac4 sets corner and extent. falloff is the
   record of 80199c64; the constructor 80244ef0 of another effect starts it the same way. */
#include "match/ctx.h"
extern char CharacterBreathParticle_ctor[];
extern char CharacterBreathParticle_dtor[];
void __construct_array(char *, char *, char *, s32, s32);
typedef struct { f32 x, y, z; } Vec3;
typedef struct {
    Vec3 corner;
    f32 xc;
    Vec3 extent;
    s32 view;
} Box;
typedef struct { f32 strength, farSq, nearSq; } Falloff;
typedef struct {
    char p0[0x6c];
    char particles[0x10][0x2c];
    void *blocks;
    Box box;
    Falloff falloff;
} Item;
Item *CharacterBreathEffect_ctor(Item *item) {
    f32 zero;
    __construct_array(item->particles[0], CharacterBreathParticle_ctor, CharacterBreathParticle_dtor, 0x2c, 0x10);
    zero = 0.0f;
    item->box.corner.x = zero;
    item->box.corner.y = zero;
    item->box.corner.z = zero;
    item->box.extent.x = zero;
    item->box.extent.y = zero;
    item->box.extent.z = zero;
    item->falloff.nearSq = zero;
    item->falloff.farSq = zero;
    item->falloff.strength = 1.0f;
    return item;
}
