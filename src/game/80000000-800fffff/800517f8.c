/* 800517f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800517f8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 r, g, b; } C3;
typedef struct { char p[4]; int x4; char p8[0x624 - 8]; u8 x624[6]; u8 x62a; } T;
typedef struct { char p[0x3c]; C3 x3c; } S;
typedef struct { char p[0x14]; float x14, x18, x1c; char p20[0x188 - 0x20]; T *x188; char p18c[0x310 - 0x18c]; S *x310; } O;
extern void *sda_m69c0;
extern void *sda_m6a54;
extern u8 fn_801ab124(void *, float *);
extern void fn_801958f0(void *, O *, int, V4 *, int, C3, int, int);
extern void fn_801974e8(void *, V4 *);
static inline u8 idx(O *o) {
    u8 i;
    if (o->x188 == 0) return 0;
    i = o->x188->x62a;
    if (i >= o->x188->x4) i = o->x188->x624[0];
    return i;
}
static inline C3 col(O *o) { return o->x310->x3c; }
static inline void hit(O *o, V4 *a) {
    C3 c = col(o);
    int i = (s8)idx(o);
    if (fn_801ab124(sda_m69c0, &o->x14)) fn_801958f0(sda_m6a54, o, i, a, 4, c, 1, 0);
}
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void off4(V4 *v, O *o, float a, float b, float w) {
    set4(v, o->x14 + a, o->x18 + b, o->x1c + a, w);
}
void fn_800517f8(O *o, const V4 *p) {
    V4 a;
    V4 d;
    float w;
    a.x = p->x;
    a.y = p->y;
    a.z = p->z;
    a.w = p->w;
    hit(o, &a);
    a.x = 0.0f;
    a.y = 0.0f;
    a.z = 0.0f;
    hit(o, &a);
    off4(&d, o, 0.0f, 1.0f, w);
    fn_801974e8(sda_m6a54, &d);
}
