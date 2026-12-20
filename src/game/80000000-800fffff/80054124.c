/* 80054124 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80054124 */
#include "match/ctx.h"
/* Dust and blood effects at bone 6 of o; the helpers are those of the clean caller 80050680 (same calls, same constants).
   ORIGINAL READS UNSET VALUE: w is never set; the DOL stores the saved f31 to a.w / b.w (800541c4, 8005421c). Fix for a
   PC port: w = 0. */
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 r, g, b; } C3;
typedef struct { f32 m[4][4]; } Mtx;
typedef struct { int x0; int x4; char p8[0x624 - 8]; u8 x624[0x23]; } T;
typedef struct { char p0[0x3c]; C3 x3c; } S;
typedef struct { char p0[0x14]; V4 x14; char p24[0x188 - 0x24]; T *x188; Mtx *x18c; char p190[0x310 - 0x190]; S *x310; } O;
extern Mtx D_80350938;
extern void *sda_m6a54;
extern int sda_m6630;
extern f32 fn_80206100(int *);
extern u8 fn_801ab124(void *, const V4 *);
extern void fn_80197770(void *, V4 *, C3 *);
extern void fn_801959cc(void *, const O *, int, V4 *, s16, C3, int, int);
extern void fn_801958f0(void *, const O *, int, V4 *, int, C3, int, int);
static inline void set3(V4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline void set4(V4 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void dustPos(V4 *v, f32 w)
{
    set4(v, -fn_80206100(&sda_m6630) + fn_80206100(&sda_m6630), 3.0f * fn_80206100(&sda_m6630) + 7.0f, -fn_80206100(&sda_m6630) + fn_80206100(&sda_m6630), w);
}
static inline void dustVel(V4 *v, f32 w)
{
    set4(v, 2.0f * fn_80206100(&sda_m6630) - 1.0f, 5.0f * fn_80206100(&sda_m6630) + 1.0f, 2.0f * fn_80206100(&sda_m6630) - 1.0f, w);
}
static inline u8 idx(const O *o)
{
    u8 i;
    if (o->x188 == 0) return 0;
    i = o->x188->x624[6];
    if (i >= o->x188->x4) i = o->x188->x624[0];
    return i;
}
static inline int idx2(const O *o) { return (s8)idx(o); }
static inline Mtx *bone(const O *o)
{
    u8 i;
    if (o->x188 == 0) return &D_80350938;
    i = o->x188->x624[6];
    if (i >= o->x188->x4) i = o->x188->x624[0];
    return &o->x18c[i];
}
static inline C3 col(const O *o) { return o->x310->x3c; }
static inline void hitA(void *e, const O *a, V4 *v, s16 n)
{
    C3 c = col(a);
    int i = idx2(a);
    if (fn_801ab124(e, &a->x14)) fn_801959cc(sda_m6a54, a, i, v, n, c, 0, 1);
}
static inline void hitB(void *e, const O *a, V4 *v, int n)
{
    C3 c = col(a);
    int i = idx2(a);
    if (fn_801ab124(e, &a->x14)) fn_801958f0(sda_m6a54, a, i, v, n, c, 1, 0);
}
void fn_80054124(void *e, const O *o)
{
    V4 a;
    V4 b;
    f32 w; /* ORIGINAL READS UNSET VALUE */
    if (fn_801ab124(e, &o->x14)) {
        dustPos(&a, w);
        dustVel(&b, w);
        {
            V4 pos;
            C3 c = col(o);
            Mtx *m = bone(o);
            set3(&pos, m->m[0][3], m->m[1][3], m->m[2][3]);
            fn_80197770(sda_m6a54, &pos, &c);
        }
        hitA(e, o, &a, 6);
        hitB(e, o, &b, 10);
    }
}
