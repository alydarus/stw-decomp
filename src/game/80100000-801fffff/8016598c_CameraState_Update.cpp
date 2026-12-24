/* 8016598c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraState_Update */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct D2 { float x, y; D2(float a, float b) : x(a), y(b) {} };
inline static void set3__(float *v, float x, float y, float z)
{
  v[0] = x;
  v[1] = y;
  v[2] = z;
}

typedef struct F8
{
  u8 b0 : 1;
  u8 b1 : 1;
  u8 b2 : 1;
  u8 b3 : 1;
  u8 b4 : 1;
  u8 b5 : 1;
  u8 b6 : 1;
  u8 b7 : 1;
} F8;
typedef struct Pad
{
  F8 f0;
  F8 f1;
  char p2[10];
} Pad;
typedef struct V4
{
  float x;
  float y;
  float z;
  float w;
} V4;
struct S { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual float f30(); };
typedef struct O
{
  char p0[0x58];
  S *x58;
  struct { char p[0x10]; V4 v; } *x5c;
  char p60[4];
  float x64;
  char p68[0xa8 - 0x68];
  u8 xa8;
  u8 xa9;
} O;
typedef struct Cfg
{
  char p[0xa4];
  int **xa4;
} Cfg;
typedef struct G
{
  char p[0x70];
  u8 x70;
} G;
typedef struct C
{
  char p0[4];
  float x4;
  char p8[0x1c - 8];
  V4 a;
  V4 b;
} C;
extern "C" u8 D_803a87cc[];
extern "C" Cfg D_80365d8c;
extern "C" Pad D_80385970[];
extern "C" Pad D_80385940[];
static inline u8 P1(F8 *c, F8 *p) { u8 r = 0; if (c->b1 && !p->b1) r = 1; return r; }
static inline u8 P2(F8 *c, F8 *p) { u8 r = 0; if (c->b2 && !p->b2) r = 1; return r; }
static inline u8 P3(F8 *c, F8 *p) { u8 r = 0; if (c->b3 && !p->b3) r = 1; return r; }
extern "C" G D_803a64dc;
extern "C" C D_803849c8;
extern "C" { extern const float sda2_m5b78; }
extern "C" { extern const float sda2_m5b74; }
extern "C" { extern const float sda2_m5b70; }
extern "C" { extern const float sda2_m5b6c; }
extern "C" { extern const float sda2_m5b68; }
extern "C" { extern const float sda2_m5b64; }
extern "C" void CameraState_UpdateBlend(O *, V4 *, V4 *);
extern "C" void fn_80166504(O *);
extern "C" V4 *CameraFocus_GetPosition(S *);
extern "C" void CameraState_ApplyOffsets(O *, V4 *, V4 *);
extern "C" void CameraShake_Apply(O *, V4 *, V4 *);
extern "C" 
static inline void clamp3(float *v, float lo, float hi) {
    if (*v < lo) *v = lo;
    else if (*v > hi) *v = hi;
}
static inline void clampv(float *v, float lo) {
    if (*v < lo) *v = lo;
    else { float h = 319.95f; if (*v > h) *v = h; }
}
static inline void set4(V4 *d, const V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }
extern "C" void CameraState_Update(O *o)
{
    V4 a;
    V4 b;
    float n;
    float k;
    if (D_803a87cc[0]) {
        CameraState_UpdateBlend(o, &a, &b);
    } else {
        fn_80166504(o);
        set4(&a, &o->x5c->v);
        set4(&b, CameraFocus_GetPosition(o->x58));
    }
    o->xa8 = 0;
    k = 319.95f;
    n = -k;
    o->xa9 = 0;
    clamp3(&a.x, n, k);
    clampv(&a.z, n);
    clampv(&b.x, n);
    clampv(&b.z, n);
    CameraState_ApplyOffsets(o, &a, &b);
    CameraShake_Apply(o, &a, &b);
    clampv(&b.x, n);
    clampv(&b.z, n);
    clampv(&a.x, n);
    clampv(&a.z, n);
    if (D_803a64dc.x70) {
        int ***pp = &D_80365d8c.xa4;
        if (pp) {
            int pad = ***pp;
            float d = 0.1f;
            F8 *c = &D_80385970[pad].f1;
            u8 ok;
            if (P1(c, &D_80385940[pad].f1)) d = 1.0f;
            if (P2(c, &D_80385940[pad].f1)) d = 0.01f;
            if (P3(c, &D_80385940[pad].f1)) o->x64 = o->x64 - d;
            if (o->x64 > 70.0f) o->x64 = 70.0f;
            if (o->x64 < 10.0f) o->x64 = 10.0f;
        }
    } else {
        o->x64 = o->x58->f30();
    }
    set4(&D_803849c8.b, &b);
    set4(&D_803849c8.a, &a);
    D_803849c8.x4 = o->x64;
}
