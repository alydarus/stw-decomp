/* 80191df8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BallistaEye_Update */
//CPP
#include "match/ctx.h"
#include "include/shared/eye_control.h"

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
    guess = (guess * _half) * (_three - ((guess * guess) * x));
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
    long cls;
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

struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct V4 : V3 { f32 w; };
inline V3 operator-(const V3 &a, const V3 &b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline V3 operator*(const V3 &a, f32 s) { return V3(a.x * s, a.y * s, a.z * s); }
inline f32 Len(const V3 &a) { return My_sqrtf(a.x * a.x + a.y * a.y + a.z * a.z); }
struct Ballista3 { char p[0x128]; V4 eye; V4 focus; };
struct O { char p[0x24]; Ballista3 *ballista; };
extern "C" {
extern u8 sda_m6aaa;
extern f32 sda_m6aa8;
}
class BallistaEye : public EyeControl {    /* its class table, 8032e638, is written with this source */
public:
    virtual void Update(const FocusPoint &from, Vec4 *out);                                       /* 80191df8 */
    virtual void SetEye(const Vec4 &eye, const FocusPoint &focus, float distance);                /* 80191fac */
};
void BallistaEye::Update(const FocusPoint &from, Vec4 *out_) {
    O *o = (O *)this;
    V4 *out = (V4 *)out_;
    if (sda_m6aaa != 0) {
        Ballista3 *p = o->ballista;
        f32 w;   /* ORIGINAL READS UNSET VALUE: w is never set (DOL stfs f0, 0xc(r5), f0 never written; fix for PC port) */
        V3 d = p->focus - p->eye;
        f32 inv = 1.0f / Len(d);
        f32 nx, ny, nz;
        nx = d.x;
        nx *= inv;
        ny = d.y;
        ny *= inv;
        nz = d.z;
        nz *= inv;
        d = V3(nx, ny, nz);
        V3 *dst = out;
        *dst = o->ballista->eye - d * sda_m6aa8;
        out->w = w;
        sda_m6aaa = 0;
    } else {
        Ballista3 *p = o->ballista;
        out->x = p->eye.x;
        out->y = p->eye.y;
        out->z = p->eye.z;
        out->w = p->eye.w;
    }
}
