/* PriestessSteam_Start @ 802919c0  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Fills a moving item (taken by 80291920): start position from a, the vector +0x10 from b, the float time f and its
   counter +0x28 = 0, and the words +0x30/+0x34. */
#include "match/ctx.h"

typedef struct V4 {
    f32 x, y, z, w;
} V4;
typedef struct Item {
    V4 pos;
    V4 x10;
    int x20;
    int x24;
    f32 x28;
    f32 x2c;
    void *x30;
    int x34;
} Item;

void PriestessSteam_Start(Item *it, const V4 *a, int c, void *d, const V4 *b, f32 f) {
    it->x10.x = b->x;
    it->x10.y = b->y;
    it->x10.z = b->z;
    it->x10.w = b->w;
    it->pos.x = a->x;
    it->pos.y = a->y;
    it->pos.z = a->z;
    it->pos.w = a->w;
    it->x2c = f;
    it->x28 = 0.0f;
    it->x30 = d;
    it->x34 = c;
}
