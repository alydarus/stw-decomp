/* 80167b60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FollowProbe_smooth_offset */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct { char p[0x88]; V3 v; } S;
typedef struct { char p[0x1c]; S *s; } O;
extern float sda_m7528, sda2_m5adc, sda2_m5ab0, sda2_m5aac;
extern void Vec4_move_towards(V3 *, V3 *, V3 *, float);
static inline u8 nr(float a, float b, float e) { u8 r = 0; if (a <= b + e && b - e <= a) r = 1; return r; }
void FollowProbe_smooth_offset(O *o, void *u, V3 *p) {
    V3 *s = &o->s->v;
    float lo = 5.4f * sda_m7528;
    float hi = 1.8f * sda_m7528;
    u8 in = 0;
    in = nr(s->y, p->y, 0.01f);
    Vec4_move_towards(s, p, p, in ? hi : lo);
}
