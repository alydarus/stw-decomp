/* 8017c0e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8017c0e8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x14]; float x, y, z; char p20[0xa8 - 0x20]; float r; } T;
typedef struct { float x, y, z; char pc[0x10 - 0xc]; float dx, dy, dz; char p1c[0x20 - 0x1c]; T *x20; T *x24; char p28[0x30 - 0x28]; u8 b30; } O;
extern void fn_8017c9c4(O *, T *, T *);
void fn_8017c0e8(O *o, T *t) {
    float dx, dy, dz, r, dot;
    if (t != o->x20 || (o->b30 >> 3 & 1)) {
        dz = t->z - o->z;
        dy = t->y - o->y;
        dx = t->x - o->x;
        r = t->r;
        dot = dx * o->dx + dy * o->dy + dz * o->dz;
        if (dx * dx + dz * dz < 4.0f * r * r) {
            if (dy <= 0.0f && dy > -2.0f && dot > 0.0f) fn_8017c9c4(o, o->x24, t);
        }
    }
}
