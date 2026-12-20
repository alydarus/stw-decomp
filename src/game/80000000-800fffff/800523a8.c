/* 800523a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800523a8 */
#include "match/ctx.h"
/* [FP-NEARFIN15] spawn call written at function level (C3 c + the call argument copy are created before the sqrt inline temp: slots 0x10 / 0xc), index through an int-returning inline */
typedef float f32;
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 r, g, b; } C3;
typedef struct { char p[4]; int x4; char p8[0x624 - 8]; u8 x624[6]; u8 x62a; } T;
typedef struct { char p[0x3c]; C3 x3c; } S;
typedef struct { char p[0x14]; float x14, x18, x1c; char p20[0x188 - 0x20]; T *x188; char p18c[0x310 - 0x18c]; S *x310; } O;
double __frsqrte(double);
extern f32 D_804782E0[16];
inline static f32 My_sqrtf(f32 x)
{
  const double _half = .5;
  const double _three = 3.0;
  if (x > 0.0f)
  {
    double guess = __frsqrte((double) x);
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    return (f32) (x * guess);
  }
  else
    if (x < 0.0)
  {
    return D_804782E0[0];
  }
  else
  {
    f32 tmp = x;
    int bits = *((int *) (&tmp));
    int cls;
    switch (bits & 0x7f800000)
    {
      case 0x7f800000:
        if (bits & 0x7fffff)
        cls = 1;
      else
        cls = 2;
        break;

      case 0:
        if (bits & 0x7fffff)
        cls = 5;
      else
        cls = 3;
        break;

      default:
        cls = 4;
        break;

    }

    if (cls == 1)
      return D_804782E0[0];
    return x;
  }
}
extern void *sda_m69c0;
extern void *sda_m6a54;
extern u8 fn_801ab124(void *, float *);
extern void fn_801958f0(void *, O *, int, V4 *, int, C3, int, int);
static inline u8 idx(O *o) {
    u8 i;
    if (o->x188 == 0) return 0;
    i = o->x188->x62a;
    if (i >= o->x188->x4) i = o->x188->x624[0];
    return i;
}
static inline int idx2(O *o) { return (s8)idx(o); }
static inline C3 col(O *o) { return o->x310->x3c; }
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline float sq(float v) { return v * v; }
extern const float sda_m7f58;
void fn_800523a8(O *o, const V4 *p) {
    V4 v;
    float dd[4];
    V4 *d = (V4 *)dd;
    float w;   /* ORIGINAL READS UNSET VALUE: never written, stored to v.w by set4 (DOL stfs f0, 0x30(r1), f0 never written; fix for PC port) */
    float inv, k;
    C3 c;
    int i;
    {
        float dx, dy, dz;
        dy = p->y - o->x18;
        dx = p->x - o->x14;
        dz = p->z - o->x1c;
        d->x = dx;
        d->y = dy;
        d->z = dz;
        inv = 1.0f / My_sqrtf(sq(dz) + (sq(dx) + sq(dy)));
    }
    d->x *= inv;
    d->y *= inv;
    d->z *= inv;
    k = sda_m7f58;
    set4(&v, d->x * k, d->y * k, d->z * k, w);
    c = col(o);
    i = idx2(o);
    if (fn_801ab124(sda_m69c0, &o->x14)) fn_801958f0(sda_m6a54, o, i, &v, 4, c, 1, 0);
}
