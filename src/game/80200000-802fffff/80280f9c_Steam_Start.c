/* Steam_Start @ 80280f9c  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Fills a 0x38-byte item of the pool of 802809d8 (80280efc calls it on the next free item): the two vectors, the
   float x2c, x28 = 0, and the words x30 / x34 that 80280d0c reads as the owner and the kind. */
#include "match/ctx.h"

typedef struct V4 { f32 x, y, z, w; } V4;
/* 0x38-byte item: 80280f9c fills it, 80280d0c runs it (x28 counted down, x2c the lifetime, x30 the owner, x34 the kind),
   80280ff4 releases its handle x24 */
typedef struct E { V4 pos; V4 dir; int index; int handle; f32 wait; f32 time_left; void *owner; int kind; } E;
typedef struct S { int cap; int n; E *items; E **arr; } S;

void Steam_Start(E *e, const V4 *a, int kind, void *owner, const V4 *b, f32 f) {
    e->dir.x = b->x;
    e->dir.y = b->y;
    e->dir.z = b->z;
    e->dir.w = b->w;
    e->pos.x = a->x;
    e->pos.y = a->y;
    e->pos.z = a->z;
    e->pos.w = a->w;
    e->time_left = f;
    e->wait = 0.0f;
    e->owner = owner;
    e->kind = kind;
}
