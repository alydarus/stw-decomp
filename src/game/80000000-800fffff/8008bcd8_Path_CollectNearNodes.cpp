/* 8008bcd8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_CollectNearNodes */
//CPP
#include "match/ctx.h"

/* Sets the ray direction (D_80385ab4) and start (D_80385ac4), then walks the 16-unit cells from a, or from b without the flag.
   a and b are pointers that are neither const nor overlap the two globals: the DOL loads a->x and a->z twice (8008be60 / 8008be84,
   8008be70 / 8008be8c), both moved over the stores at 8008be94 on; b->x and b->z the same way (8008bf04 / 8008bf18, 8008bf0c / 8008bf24). */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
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

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    f32 LenSq() const { return x * x + y * y + z * z; }
    f32 Len() const { return My_sqrtf(LenSq()); }
    void operator*=(f32 k) { x *= k; y *= k; z *= k; }
};
extern "C" {
extern V4 D_80385ab4;
extern V4 D_80385ac4;
extern short sda_m7358;
struct NearNode;    /* 8 bytes: node number and flags, distance (8008c534) */
extern void Path_CollectCellNodes(u32, u32, short, u32 *, NearNode **, u8);
extern void SortNearNodes(const V4 *, short, u8, u32, struct NearNode *, int);
}
static inline u32 CellX(const V4 *v) { return (u32)(int)(320.0f + v->x) >> 4; }
static inline u32 CellZ(const V4 *v) { return (u32)(int)(320.0f + v->z) >> 4; }
static inline void Walk(V4 *p, short c, u8 flag, u32 *count, NearNode **nodes, int x) {
    D_80385ac4.x = p->x;
    D_80385ac4.y = p->y;
    D_80385ac4.z = p->z;
    D_80385ac4.w = p->w;
    sda_m7358 = c;
    Path_CollectCellNodes(CellX(p), CellZ(p), c, count, nodes, flag);
    SortNearNodes(p, c, flag, *count, *nodes, x);
}
extern "C" void Path_CollectNearNodes(V4 *__restrict a, V4 *__restrict b, short c, u8 flag, u32 *count, NearNode **nodes, int x) {
    if (flag) {
        D_80385ab4 = V4(b->x - a->x, b->y - a->y, b->z - a->z); /* ORIGINAL READS UNSET VALUE: w is never written but copied (DOL stfs f6 at 8008bd5c; fix for PC port) */
        D_80385ab4 *= 1.0f / D_80385ab4.Len();
        Walk(a, c, flag, count, nodes, x);
    } else {
        Walk(b, c, flag, count, nodes, x);
    }
}
