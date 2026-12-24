/* 801fad70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Fire_start_at; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0xc]; int xc; } T;
typedef struct { T *x0; u16 h4; u16 h6; } It;
typedef struct { u16 id; It *p; char q[0x20]; } A;
typedef struct { u16 id; It *p; char q[0x24]; } B;
typedef struct {
    char p0[8]; int x8; int xc; V4 v10; void *x20; int x24; u8 b28; char p29[7]; int x30; int x34; int x38; int x3c; char p40[8]; int x48; char p4c[4];    /* the emitter of 801fafcc */
    A a[8]; B b[8]; A c[8]; void *x430;
} O;
extern void *D_80337544[];
static inline void set(V4 *p, float x, float y, float z, float w) { p->x = x; p->y = y; p->z = z; p->w = w; }
static inline void _lz0(O * o, int i) {
    for (; i < 8; i++) ((A *)o->a)[i].p->x0[((A *)o->a)[i].p->h6].xc = -1;
}
void Fire_start_at(O *o, const V4 *v, int a, int idx, void *b) {
    int i;
    int j;
    int k;
    float w, z, y, x;
    _lz0(o, 0);
    for (j = 0; j < 8; j++) ((B *)o->b)[j].p->x0[((B *)o->b)[j].p->h6].xc = -1;
    for (k = 0; k < 8; k++) ((A *)o->c)[k].p->x0[((A *)o->c)[k].p->h6].xc = -1;
    x = v->x;
    y = v->y;
    z = v->z;
    w = v->w;
    o->x3c = 0;
    o->x38 = 0;
    o->x34 = 0;
    o->x24 = 0;
    o->xc = 0;
    o->x8 = 0;
    o->x20 = b;
    o->x430 = D_80337544[idx];
    o->v10.x = x;
    o->v10.y = y;
    o->v10.z = z;
    o->v10.w = w;
    o->b28 = 0;
    o->x30 = 0;
    o->x48 = a;
}
