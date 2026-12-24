/* MinataurSnortEffect_ctor @ 802436c4  EXACT with GC/2.7 -O4,s (variant noproto) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Constructor of one item of the effect 80193aec calls "minataur snort" (type 0x1b); 80242578 builds the array with it.
   particles: the 0x80 records 80242efc walks. Box is the record of 80081c08, which adds extent to corner and keeps the result
   of 80090140 in view; 80242c2c sets corner and extent. falloff is the
   record of 80199c64; 80242af8 sets it to 1, 3000 squared and 2000 squared. */
#include "match/ctx.h"
extern char MinataurSnortParticle_ctor[];
extern char MinataurSnortParticle_dtor[];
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
    char p0[0x234];
    char particles[0x80][0x30];
    void *blocks;
    Box box;
    Falloff falloff;
} Item;
Item *MinataurSnortEffect_ctor(Item *item) {
    f32 zero;
    __construct_array(item->particles[0], MinataurSnortParticle_ctor, MinataurSnortParticle_dtor, 0x30, 0x80);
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
