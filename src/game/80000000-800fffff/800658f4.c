/* 800658f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800658f4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z, w; } V4;
typedef struct {
    V4 a;
    float r2;
    V4 b;
    u8 x24;
    char pad[7];
} E;
typedef struct {
    E *el;
    char p4[8];
    int xc;
    char p10[0x101c - 0x10];
    u16 n;
} M;
int fn_80065b7c(M *m, int id, const V4 *a, float r);
u16 fn_800658f4(M *m, const V4 *a, const V4 *b, float r) {
    E *e = &m->el[m->xc + m->n];
    u16 id;
    e->a.x = a->x;
    e->a.y = a->y;
    e->a.z = a->z;
    e->a.w = a->w;
    e->r2 = r * r;
    e->b.x = b->x;
    e->b.y = b->y;
    e->b.z = b->z;
    e->b.w = b->w;
    e->x24 = 0;
    id = m->xc + m->n;
    fn_80065b7c(m, id, a, r);
    m->n++;
    return id;
}
