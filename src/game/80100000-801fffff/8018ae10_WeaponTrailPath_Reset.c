/* 8018ae10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WeaponTrailPath_Reset */
/* ORIGINAL READS UNSET VALUE: f4 at 8018ae60: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 dirty; char p1[3]; float a; float b; V4 r[4]; char p4c[0x6c - 0x4c]; } E;
typedef struct { char p[0x20]; E e[11]; char pad[0x510 - 0x20 - 11 * 0x6c]; int n; int next; } O;
float sda_m7db8 = 69.0f;
float sda_m7db4 = 169.0f;
static inline void sa(E *e, float v) { e->a = v; e->dirty = 1; }
static inline void sb(E *e, float v) { e->b = v; e->dirty = 1; }
static inline void sr(E *e, int k, V4 *v) { e->r[k].x = v->x; e->r[k].y = v->y; e->r[k].z = v->z; e->r[k].w = v->w; e->dirty = 1; }
void WeaponTrailPath_Reset(O *o) {
    V4 v;
    int i;
    o->next = 0;
    v.x = 1.0f;
    v.y = 2.0f;
    v.z = 3.0f;
    for (i = 0; i < o->n; i++) {
        sa(&o->e[i], sda_m7db8);
        sb(&o->e[i], sda_m7db4);
        sr(&o->e[i], 0, &v);
        sr(&o->e[i], 1, &v);
        sr(&o->e[i], 2, &v);
        sr(&o->e[i], 3, &v);
    }
}
