/* 8007ab60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007ab60 */
#include "match/ctx.h"
typedef signed char s8;
typedef struct { float x, y, z; } V;
typedef struct { char p[4]; int n; } L;
typedef struct { char p[0x80]; V mn; char q[4]; V mx; char r[0xa8 - 0x9c]; L *x_a8; } O;
typedef struct { char p[0xc]; float x; char q[0xc]; float y; char r[0xc]; float z; char s[0x10]; } E;
void fn_8007ab60(O *o, E *tab) {
    s8 i;
    for (i = 0; i < o->x_a8->n; i++) {
        E *e = &tab[i];
        float x = e->x, y = e->y, z = e->z;
        if (x < o->mn.x) o->mn.x = x;
        if (y < o->mn.y) o->mn.y = y;
        if (z < o->mn.z) o->mn.z = z;
        if (x > o->mx.x) o->mx.x = x;
        if (y > o->mx.y) o->mx.y = y;
        if (z > o->mx.z) o->mx.z = z;
    }
}
