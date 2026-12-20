/* 8017c050 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8017c050 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x14]; float x, y, z; char p20[0xa8 - 0x20]; float r; } T;
typedef struct { float x, y, z; char pc[0x20 - 0xc]; T *x20; char p24[0x30 - 0x24]; u8 b30; } O;
extern void fn_8017c9c4(O *, T *, T *);
void fn_8017c050(O *o, T *t) {
    if (t != o->x20 || (o->b30 >> 3 & 1)) {
        float dz = t->z - o->z;
        float dx = t->x - o->x;
        float r = t->r;
        float dy = t->y - o->y;
        if (dx * dx + dz * dz < 4.0f * r * r) {
            if (dy < 0.0f && dy > -2.0f) fn_8017c9c4(o, o->x20, t);
        }
    }
}
