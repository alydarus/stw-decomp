/* 8028b790 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Particles_Draw */
//CPP
#include "match/ctx.h"

typedef struct BF
{
  u8 b0 : 1;
  u8 b1 : 1;
  u8 b2 : 1;
  u8 b3 : 1;
  u8 b4 : 1;
  u8 b5 : 1;
  u8 b6 : 1;
  u8 b7 : 1;
} BF;
struct M44 {
  f32 m[4][4];
  M44() {}
  M44(f32 d) {
    m[0][0] = d; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
    m[1][0] = 0.0f; m[1][1] = d; m[1][2] = 0.0f; m[1][3] = 0.0f;
    m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = d; m[2][3] = 0.0f;
    m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = d;
  }
};
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct V3 { f32 x, y, z; } V3;
static inline void Set(V3 *o, f32 x, f32 y, f32 z) { o->x = x; o->y = y; o->z = z; }
static inline void Set3(f32 *ox, f32 *oy, f32 *oz, f32 x, f32 y, f32 z)
{
  *ox = x;
  *oy = y;
  *oz = z;
}
static inline void Add(V3 *o, const V3 *a, const V3 *b) { Set(o, a->x + b->x, a->y + b->y, a->z + b->z); }
static inline void Scale(V3 *o, const V3 *a, f32 s) { Set(o, a->x * s, a->y * s, a->z * s); }
static inline void Cross(V3 *o, const V3 *a, const V3 *b)
{
  Set(o, a->y * b->z - a->z * b->y, a->z * b->x - a->x * b->z, a->x * b->y - a->y * b->x);
}
typedef struct EN
{
  char p[8];
  M44 m;
} EN;
typedef struct O
{
  char p0[4];
  int x4;
  u32 x8;
  EN *xc;
  V3 origin; /* x10 */
  char p1c[0x24 - 0x1c];
  BF x24;
  char p25[3];
  V4 vel[100];   /* x28 */
  V4 dir[100];   /* x668 */
  f32 xca8[100];
  f32 xe38[100];
  u8 live[100];  /* xfc8 */
} O;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
extern "C" char D_80359ce0[];
extern "C" void *Table_get_word(void *, int);
extern "C" void DrawList_AddTransformedArray(void *, EN *, u32);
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
    switch (0x7f800000 & bits)
    {
      case 0x7f800000:
        if (0x7fffff & bits)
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
static inline f32 Len(f32 x, f32 y, f32 z) { return My_sqrtf((x * x + y * y) + z * z); }

extern "C" void Particles_Draw(O *o)
{
  unsigned long i;
  if (!o->x24.b0) return;
  o->x8 = 0;
  for (i = 0; i < 100; ++i)
  {
    M44 m;
    V3 yAxis;
    V3 pos, dir, side;
    f32 s, k;
    if (o->live[i] == 0) continue;
    static M44 ident(1.0f);
    m = ident;
    s = o->xe38[i] / o->xca8[i];
    dir.x = o->dir[i].x;
    dir.y = o->dir[i].y;
    dir.z = o->dir[i].z;
    Scale(&pos, (V3 *)&o->vel[i], s);
    Add(&pos, &o->origin, &pos);
    Set(&yAxis, 0.0f, 1.0f, 0.0f);
    Cross(&side, &yAxis, &dir);
    k = 3.0f / Len(side.x, side.y, side.z);
    side.z *= k;
    side.x *= k;
    side.y *= k;
    f32 ux, uy, uz; /* up axis */
    Set3(&ux, &uy, &uz, dir.y * side.z - dir.z * side.y, dir.z * side.x - dir.x * side.z, dir.x * side.y - dir.y * side.x);
    k = 3.0f / Len(ux, uy, uz);
    ux *= k;
    uy *= k;
    uz *= k;
    m.m[0][0] = side.x;
    m.m[1][0] = side.y;
    m.m[2][0] = side.z;
    m.m[0][2] = dir.x;
    m.m[1][2] = dir.y;
    m.m[2][2] = dir.z;
    m.m[0][1] = ux;
    m.m[0][3] = pos.x;
    m.m[1][1] = uy;
    m.m[2][1] = uz;
    m.m[1][3] = pos.y;
    m.m[2][3] = pos.z;
    o->xc[o->x8].m = m;
    o->x8++;
  }

  if (o->x8 != 0)
  {
    void *h = Table_get_word(0x18 + D_80359ce0, o->x4);
    DrawList_AddTransformedArray(h, o->xc, o->x8);
  }
}
