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
    char p0[8]; int boost_left; int boost_frames; V4 pos; V4 *newest; V4 *follow; u8 stopped; char p29[7]; int point; int count_b; int count_animated; int count_a; char p40[8]; void *shape; char p4c[4];    /* names as in Fire_update 801fafcc */
    A a[8]; B b[8]; A c[8]; void *looks;
} O;
extern void *D_80337544[];
static inline void set(V4 *p, float x, float y, float z, float w) { p->x = x; p->y = y; p->z = z; p->w = w; }
static inline void _lz0(O * o, int i) {
    for (; i < 8; i++) ((A *)o->a)[i].p->x0[((A *)o->a)[i].p->h6].xc = -1;
}
void Fire_start_at(O *o, const V4 *v, void *shape, int look, V4 *newest) {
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
    o->count_a = 0;
    o->count_animated = 0;
    o->count_b = 0;
    o->follow = 0;
    o->boost_frames = 0;
    o->boost_left = 0;
    o->newest = newest;
    o->looks = D_80337544[look];
    o->pos.x = x;
    o->pos.y = y;
    o->pos.z = z;
    o->pos.w = w;
    o->stopped = 0;
    o->point = 0;
    o->shape = shape;
}
