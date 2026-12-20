/* 80237e0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80237e0c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[8]; float x8; char q[0x18 - 0xc]; float x18; char r[0x38 - 0x1c]; float x38; float x3c; } E;
typedef struct { char p[0xc]; E *e[1]; } L;
typedef struct { char p[0x184]; float x184; L *x188; char q[0x198 - 0x18c]; float x198; char r[0x1ac - 0x19c]; int x1ac; } P;
typedef struct { int x0; P *x4; char p[0x20 - 8]; float x20; float x24; } O;
typedef struct { float x, y, z; } V3;
extern float D_80360434[];
extern u8 fn_80239138(O *);
void fn_80237e0c(O *o, V3 *out) {
    P *p = o->x4;
    E *e = p->x188->e[p->x1ac];
    float h = e->x18 * p->x184;
    float w = e->x8;
    u8 ok = 1;
    if (fn_80239138(o) && o->x4->x198 >= e->x38) {
        h = o->x4->x184 * e->x3c;
        ok = 0;
        out->y = o->x24 - h;
    }
    if (ok) {
        float k = h / w;
        float t = k * D_80360434[1];
        float m = t * o->x20;
        out->y += m - t;
    }
}
