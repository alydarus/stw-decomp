/* 80171358 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ANIMATED_CAMERA_DATA_GetEye */
/* ORIGINAL READS UNSET VALUE: f3 at 80171394, f6 at 80171404: nothing in the function sets them before the read (a fourth component left out). */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { float x, y, z, w; } V4;
typedef struct { float x, y, z; } V3;
typedef struct { char p[4]; V3 v; char q[0x10]; } E;
typedef struct { char p[0x20]; E *e; u32 n; u32 p28; u32 i; float t; } O;
void Ent_ANIMATED_CAMERA_DATA_GetEye(O *o, V4 *out) {
    if (o->i == o->n - 1) {
        V3 *c = (V3 *)((char *)o->e + o->i * 32 + 4);
        float y = c->y, z = c->z, x = c->x;
        float w;
        out->x = x; out->y = y; out->z = z; out->w = w;
    } else {
        E *c = &o->e[o->i];
        V3 *d = (V3 *)((char *)o->e + (o->i + 1) * 32 + 4);
        float a, cx, b, cy, e, cz, w, t;
        cx = c->v.x;
        a = d->x;
        cy = c->v.y;
        b = d->y;
        e = d->z;
        cz = c->v.z;
        t = o->t;
        a = a - cx; b = b - cy; e = e - cz;
        a = a * t; b = b * t; e = e * t;
        out->x = cx + a;
        out->y = cy + b;
        out->z = cz + e;
        out->w = w;
    }
}
