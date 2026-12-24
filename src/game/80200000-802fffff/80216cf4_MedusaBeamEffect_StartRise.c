/* 80216cf4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeamEffect_StartRise */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 b0; u8 b1; char p2[2]; float x4; char p8[0x54]; } S;
typedef struct { u8 b0; char p1[0x5b]; } S2;
typedef struct { char p[8]; } T;
typedef struct {
    int x0; int x4; float x8; float xc; char p10[4]; int state; float level; u8 split; char p1d[0x20 - 0x1d]; float time_left; float duration; char p28[0x34 - 0x28]; int next_glow; char p38[4]; int glows; V4 v40;
    char p50[0x14c - 0x50]; u8 b14c; char p14d[0x1a8 - 0x14d]; u8 b1a8; char p1a9[7]; T t[4]; char p1d0[0x224 - 0x1d0]; S s[10]; S2 s2[10];
} E;
typedef struct { char p[0x10]; int capacity; int used; char p18[4]; E **item; } O;
extern void MedusaBeamLight_Clear(T *);
static inline void init(E *e, float f, int z) {
    int k;
    e->level = f;
    e->split = z;
    e->xc = f;
    e->x8 = f;
    e->state = z;
    for (k = z; k < 10; k++) {
        ((S *)e->s)[k].b0 = z;
        ((S *)e->s)[k].b1 = z;
        ((S *)e->s)[k].x4 = f;
    }
}
static inline void clr2(E *e, u8 v) {
    int k;
    for (k = 0; k < 10; k++) ((S2 *)e->s2)[k].b0 = v;
}
float MedusaBeamEffect_StartRise(E *e, const V4 *v, float f) {
    int j;
    init(e, 0.0f, 0);
    for (j = 0; j < 4; j++) MedusaBeamLight_Clear(&((T *)e->t)[j]);
    clr2(e, 0);
    e->b14c = 0;
    e->b1a8 = 0;
    e->glows = 0;
    e->next_glow = 0;
    e->v40.x = v->x;
    e->v40.y = v->y;
    e->v40.z = v->z;
    e->v40.w = v->w;
    e->state = 1;
    e->duration = f;
    e->time_left = f;
    return 1.3333334f + f;
}
