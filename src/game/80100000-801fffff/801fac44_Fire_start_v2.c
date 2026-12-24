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
typedef struct { char p[0x10]; H *a_low; H *a_high; } L;    /* the range that FireParticle_roll picks table a from */
typedef struct {
    u8 has_a; char p1[7];    /* names as in Fire_update 801fafcc */ int boost_left; int boost_frames; V4 pos; V4 *newest; V4 *follow; u8 stopped; char p29[7]; int point; int count_b; int count_animated; int count_a;
    char p40[8]; void *shape; char p4c[8];
    A28 a[8]; A2C b[8]; A28 c[7]; S *c7; char p410[0x430 - 0x410]; L *looks;
} O;
extern L *D_80337544[];
static inline int _lz0(O * o, int i) {
    for (; i < 8; i++) { S *s = *(S **)((char *)o->a + i * 0x28); s->t[s->x6].c = -1; }
    return i;
}
void Fire_start_v2(O *o, const V4 *v, void *shape, int look, V4 *follow) {
    int i;
    i = _lz0(o, 0);
    for (i = 0; i < 8; i++) { S *s = *(S **)((char *)o->b + i * 0x2c); s->t[s->x6].c = -1; }
    for (i = 0; i < 8; i++) { S *s = *(S **)((char *)o->c + i * 0x28); s->t[s->x6].c = -1; }
    o->count_a = 0;
    o->count_animated = 0;
    o->count_b = 0;
    o->newest = 0;
    o->boost_frames = 0;
    o->boost_left = 0;
    o->follow = follow;
    o->looks = D_80337544[look];
    o->pos.x = v->x;
    o->pos.y = v->y;
    o->pos.z = v->z;
    o->pos.w = v->w;
    o->stopped = 0;
    o->point = 0;
    o->shape = shape;
    o->has_a = o->looks->a_low->h2 != 0 || o->looks->a_high->h2 != 0;
}
