/* 801477f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801477f8 */
#include "match/ctx.h"
typedef struct { float x, y, z, w; } V4;
typedef struct T { V4 p; float x10, x14, x18, x1c, x20, x24, x28, x2c, x30, x34; } T;
void fn_801477f8(T *t, unsigned int k, V4 pos) {
    switch (k) {
    case 0:
        t->x14 = 5.0f;
        t->x18 = 0.3f;
        t->x1c = 0.1f;
        t->x20 = 0.2f;
        t->x24 = 0.9f;
        t->x28 = 1.0f;
        t->x2c = 0.2f;
        t->x30 = 200.0f;
        t->x34 = 100.0f;
        break;
    case 1:
        t->x14 = 0.5f;
        t->x18 = 0.2f;
        t->x1c = 0.1f;
        t->x20 = 1.0f;
        t->x24 = 1.0f;
        t->x28 = 1.0f;
        t->x2c = 0.0f;
        t->x30 = 150.0f;
        t->x34 = -1.0f;
        break;
    case 2:
        t->x14 = 1.0f;
        t->x18 = 0.8f;
        t->x1c = 0.1f;
        t->x20 = 0.3f;
        t->x24 = 1.0f;
        t->x28 = 1.0f;
        t->x2c = 0.5f;
        t->x30 = 150.0f;
        t->x34 = 10.0f;
        break;
    case 3:
        t->x14 = 1.0f;
        t->x18 = 0.8f;
        t->x1c = 0.1f;
        t->x20 = 0.3f;
        t->x24 = 1.0f;
        t->x28 = 1.0f;
        t->x2c = 0.5f;
        t->x30 = 150.0f;
        t->x34 = 50.0f;
        break;
    case 4:
        t->x14 = 3.0f;
        t->x18 = 0.5f;
        t->x1c = 0.1f;
        t->x20 = 0.2f;
        t->x24 = 0.7f;
        t->x28 = 1.0f;
        t->x2c = 0.4f;
        t->x30 = 120.0f;
        t->x34 = -1.0f;
        break;
    case 5:
        t->x14 = 2.0f;
        t->x18 = 1.0f;
        t->x1c = 0.1f;
        t->x20 = 0.6f;
        t->x24 = 0.6f;
        t->x28 = 1.0f;
        t->x2c = 0.5f;
        t->x30 = 100.0f;
        t->x34 = 100.0f;
        break;
    case 6:
        t->x14 = 2.0f;
        t->x18 = 0.5f;
        t->x1c = 0.05f;
        t->x20 = 0.1f;
        t->x24 = 0.1f;
        t->x28 = 1.0f;
        t->x2c = 0.1f;
        t->x30 = 350.0f;
        t->x34 = -1.0f;
        break;
    case 7:
        t->x14 = 3.0f;
        t->x18 = 0.5f;
        t->x1c = 0.4f;
        t->x20 = 0.1f;
        t->x24 = 0.5f;
        t->x28 = 1.0f;
        t->x2c = 0.1f;
        t->x30 = 350.0f;
        t->x34 = -1.0f;
        break;
    default:
        t->x14 = 0.0f;
        t->x18 = 0.0f;
        t->x1c = 0.0f;
        t->x20 = 0.0f;
        t->x24 = 0.0f;
        t->x28 = 1.0f;
        t->x2c = 0.0f;
        t->x30 = 0.0f;
        t->x34 = 0.0f;
        break;
    }
    t->p.x = pos.x;
    t->p.y = pos.y;
    t->p.z = pos.z;
    t->p.w = pos.w;
    t->x10 = t->x14;
}
