/* 8021d580 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WorldSpark_Start */
#include "match/ctx.h"
typedef struct { float x, y, z, w; } V4;
typedef struct { V4 v0; V4 v10; char p20[4]; void *x24; void *x28; void *x2c; float f30; int x34; void *x38; int x3c; } O;
extern void *sda_m6a54;

extern void *SpriteEffectsManager_StartSparks(void *, O *, int, V4 *);
void WorldSpark_Start(O *o, const V4 *a, int b, int c, void *d, const V4 *e) {
    o->v10.x = e->x;
    o->v10.y = e->y;
    o->v10.z = e->z;
    o->v10.w = e->w;
    o->v0.x = a->x;
    o->v0.y = a->y;
    o->v0.z = a->z;
    o->v0.w = a->w;
    o->x34 = c;
    o->f30 = (0.0f);
    o->x38 = d;
    o->x3c = b;
    o->x24 = SpriteEffectsManager_StartSparks(sda_m6a54, o, b, &o->v10);
    if (b == 0xc || b == 0x14) {
        o->x28 = SpriteEffectsManager_StartSparks(sda_m6a54, o, b, &o->v10);
        o->x2c = SpriteEffectsManager_StartSparks(sda_m6a54, o, b, &o->v10);
    }
}
