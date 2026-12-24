/* 8021fab0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BloodPools_Update */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { char p[0x10]; C4 colour; float time; char p18[0x28 - 0x18]; C4 model_colour; char p2c[0x70 - 0x2c]; int state; } E;
typedef struct { int capacity; int count; char p8[4]; E **active; } BloodPools;
static inline void setc(C4 *d, C4 c) { d->r = c.r; d->g = c.g; d->b = c.b; d->a = c.a; }
static inline u8 upd(E *e, float dt) {
    switch (e->state) {
    case 1: {
        float t = e->time - dt;
        e->time = t;
        if (t <= 0.0f) e->state = 2;
        break;
    }
    case 0:
        e->state = 1;
        break;
    case 2:
        if (e->colour.a) {
            if (--e->colour.a) break;
        }
        return 0;
    }
    setc(&e->model_colour, e->colour);
    return 1;
}
void BloodPools_Update(BloodPools *o, int unused, float dt) {
    int i;
    for (i = 0; i < o->count; i++) {
        if (!upd(o->active[i], dt)) {
            o->count--;
            {
                E *t = o->active[o->count];
                o->active[o->count] = o->active[i];
                o->active[i] = t;
            }
        }
    }
}
