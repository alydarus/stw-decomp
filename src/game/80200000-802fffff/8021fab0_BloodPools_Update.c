/* 8021fab0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BloodPools_Update */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { char p[0x10]; C4 c10; float x14; char p18[0x28 - 0x18]; C4 c28; char p2c[0x70 - 0x2c]; int x70; } E;
typedef struct { int x0; int x4; char p8[4]; E **xc; } O;
static inline void setc(C4 *d, C4 c) { d->r = c.r; d->g = c.g; d->b = c.b; d->a = c.a; }
static inline u8 upd(E *e, float dt) {
    switch (e->x70) {
    case 1: {
        float t = e->x14 - dt;
        e->x14 = t;
        if (t <= 0.0f) e->x70 = 2;
        break;
    }
    case 0:
        e->x70 = 1;
        break;
    case 2:
        if (e->c10.a) {
            if (--e->c10.a) break;
        }
        return 0;
    }
    setc(&e->c28, e->c10);
    return 1;
}
void BloodPools_Update(O *o, int unused, float dt) {
    int i;
    for (i = 0; i < o->x4; i++) {
        if (!upd(o->xc[i], dt)) {
            o->x4--;
            {
                E *t = o->xc[o->x4];
                o->xc[o->x4] = o->xc[i];
                o->xc[i] = t;
            }
        }
    }
}
