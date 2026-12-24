/* PriestessSteam_Start @ 802919c0  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Fills a moving item (taken by 80291920): start position from a, the vector +0x10 from b, the float time f and its
   counter +0x28 = 0, and the words +0x30/+0x34. */
#include "match/ctx.h"

typedef struct V4 {
    f32 x, y, z, w;
} V4;
typedef struct Item {
    V4 pos;
    V4 dir;
    int x20;
    int x24;
    f32 wait;
    f32 time_left;
    void *owner;
    int kind;
} Item;

void PriestessSteam_Start(Item *it, const V4 *a, int c, void *d, const V4 *b, f32 f) {
    it->dir.x = b->x;
    it->dir.y = b->y;
    it->dir.z = b->z;
    it->dir.w = b->w;
    it->pos.x = a->x;
    it->pos.y = a->y;
    it->pos.z = a->z;
    it->pos.w = a->w;
    it->time_left = f;
    it->wait = 0.0f;
    it->owner = d;
    it->kind = c;
}
