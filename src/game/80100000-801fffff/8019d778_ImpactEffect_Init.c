/* 8019d778 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ImpactEffect_Init */
/* count .. texture as in 8019d990; first_page, last_page: the page (+4 of a sprite, 801c3bc8) of the first and the last sprite; index: 8019d244 numbers the effects of the pool; fade_*: the three
 * numbers of DistanceFade_Update (strength, square of the far and of the near distance, as in 801c3d84). */
/* ORIGINAL READS UNSET VALUE: f31 at 8019d85c: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0x18]; char *x18; char q[0x20 - 0x1c]; } T;
typedef struct { char p[8]; T *x8; } B;
typedef struct { char p[0x14]; u16 key; } C;
typedef struct { char p[4]; u16 page; } H;
typedef struct {
    char p[0x28]; int first_page; int last_page; int index; char p34[0x44 - 0x34]; int count; u16 handles[16]; char p68[0x368 - 0x68]; H *sprites[16]; B *pool;
    float corner_x, corner_y, corner_z, corner_w, size_x, size_y, size_z, x3c8, fade_strength, fade_far_sq, fade_near_sq; C *texture;
} O;
typedef struct { float x, y, z; } V3;
extern u32 SpriteStore_AllocSprite(B *, int);
void ImpactEffect_Init(O *o, int a, B *b, C *c) {
    u16 h;
    u32 i;
    float u;
    float dd[4];
    V3 *v = (V3 *)dd;
    o->index = a;
    o->texture = c;
    o->pool = b;
    o->count = 0x10;
    h = o->texture->key;
    for (i = 0; i < 16; i++) {
        u32 r = SpriteStore_AllocSprite(o->pool, h);
        o->handles[i] = r;
        o->sprites[i] = (H *)(o->pool->x8[(r & 0xffff) >> 16].x18 + (r & 0xffff) * 8);
    }
    o->first_page = o->sprites[0]->page;
    o->last_page = o->sprites[--i]->page;
    v->z = 40000.0f;
    v->y = 48400.0f;
    v->x = 1.0f;
    o->fade_strength = v->x;
    o->fade_far_sq = v->y;
    o->fade_near_sq = v->z;
    o->corner_x = 0.0f;
    o->corner_y = 0.0f;
    o->corner_z = 0.0f;
    o->corner_w = u;
    o->size_x = 0.0f;
    o->size_y = 0.0f;
    o->size_z = 0.0f;
}
