/* 8021d580 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WorldSpark_Start */
#include "match/ctx.h"
typedef struct { float x, y, z, w; } V4;
typedef struct { V4 v0; V4 v10; char p20[4]; void *sparks_a; void *sparks_b; void *sparks_c; float f30; int ticks_left; void *character; int kind; } O;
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
    o->ticks_left = c;
    o->f30 = (0.0f);
    o->character = d;
    o->kind = b;
    o->sparks_a = SpriteEffectsManager_StartSparks(sda_m6a54, o, b, &o->v10);
    if (b == 0xc || b == 0x14) {
        o->sparks_b = SpriteEffectsManager_StartSparks(sda_m6a54, o, b, &o->v10);
        o->sparks_c = SpriteEffectsManager_StartSparks(sda_m6a54, o, b, &o->v10);
    }
}
