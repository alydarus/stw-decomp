/* 801fac44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Fire_start_v2 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0xc]; int c; } T;
typedef struct { T *t; char p4[2]; u16 x6; } S;
typedef struct { S *s; char p[0x24]; } A28;
typedef struct { S *s; char p[0x28]; } A2C;
typedef struct { char p[2]; short h2; } H;
typedef struct { char p[0x10]; H *x10; H *x14; } L;
typedef struct {
    u8 b0; char p1[7]; int x8; int xc; V4 v10; int x20; void *x24; u8 b28; char p29[7]; int x30; int x34; int x38; int x3c;
    char p40[8]; int x48; char p4c[8];
    A28 a[8]; A2C b[8]; A28 c[7]; S *c7; char p410[0x430 - 0x410]; L *x430;
} O;
extern L *D_80337544[];
static inline int _lz0(O * o, int i) {
    for (; i < 8; i++) { S *s = *(S **)((char *)o->a + i * 0x28); s->t[s->x6].c = -1; }
    return i;
}
void Fire_start_v2(O *o, const V4 *v, int x, int k, void *y) {
    int i;
    i = _lz0(o, 0);
    for (i = 0; i < 8; i++) { S *s = *(S **)((char *)o->b + i * 0x2c); s->t[s->x6].c = -1; }
    for (i = 0; i < 8; i++) { S *s = *(S **)((char *)o->c + i * 0x28); s->t[s->x6].c = -1; }
    o->x3c = 0;
    o->x38 = 0;
    o->x34 = 0;
    o->x20 = 0;
    o->xc = 0;
    o->x8 = 0;
    o->x24 = y;
    o->x430 = D_80337544[k];
    o->v10.x = v->x;
    o->v10.y = v->y;
    o->v10.z = v->z;
    o->v10.w = v->w;
    o->b28 = 0;
    o->x30 = 0;
    o->x48 = x;
    o->b0 = o->x430->x10->h2 != 0 || o->x430->x14->h2 != 0;
}
