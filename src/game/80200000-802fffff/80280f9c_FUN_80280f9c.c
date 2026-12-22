/* FUN_80280f9c @ 80280f9c  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Fills a 0x38-byte item of the pool of 802809d8 (80280efc calls it on the next free item): the two vectors, the
   float x2c, x28 = 0, and the words x30 / x34 that 80280d0c reads as the owner and the kind. */
#include "match/ctx.h"

typedef struct V4 { f32 x, y, z, w; } V4;
/* 0x38-byte item: 80280f9c fills it, 80280d0c runs it (x28 counted down, x2c the lifetime, x30 the owner, x34 the kind),
   80280ff4 releases its handle x24 */
typedef struct E { V4 x0; V4 x10; int x20; int x24; f32 x28; f32 x2c; void *x30; int x34; } E;
typedef struct S { int cap; int n; E *items; E **arr; } S;

void fn_80280f9c(E *e, const V4 *a, int kind, void *owner, const V4 *b, f32 f) {
    e->x10.x = b->x;
    e->x10.y = b->y;
    e->x10.z = b->z;
    e->x10.w = b->w;
    e->x0.x = a->x;
    e->x0.y = a->y;
    e->x0.z = a->z;
    e->x0.w = a->w;
    e->x2c = f;
    e->x28 = 0.0f;
    e->x30 = owner;
    e->x34 = kind;
}
