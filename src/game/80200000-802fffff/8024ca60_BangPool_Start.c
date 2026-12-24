/* 8024ca60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BangPool_Start */
/* ORIGINAL READS UNSET VALUE: f6 at 8024cabc: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
/* box = position (x, y, z, w) and size; field names are address names */
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { V4 p; V3 s; } B;
typedef struct { char pad0[4]; u16 n, i; char pad8[4]; void **tab; char pad10[0x2c - 0x10]; char v2c[4]; } O;
extern void BangEffect_Start(void *, const V3 *, int, B *, char *);
void BangPool_Start(O *o, const V3 *v, int a)
{
    B box;
    float dx, dy, dz;
    float w;    /* ORIGINAL READS UNSET VALUE: never written, no caller sets the register the DOL stores here */
    box.p.x = box.p.y = box.p.z = 0.0f;
    box.s.x = 0.0f; box.s.y = 0.0f; box.s.z = 0.0f;
    dz = v->z - 4.0f;
    dy = v->y - 4.0f;
    dx = v->x - 4.0f;
    box.p.x = dx; box.p.y = dy; box.p.z = dz; box.p.w = w;
    box.s.x = 8.0f; box.s.y = 8.0f; box.s.z = 8.0f;
    if (o->i < o->n) {
        BangEffect_Start(o->tab[o->i], v, a, &box, o->v2c);
        o->i++;
    }
}
