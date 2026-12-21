/* fn_8003af04 @ 8003af04  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* pos_x, pos_y, pos_z, yaw: character_generated.h; 8003aee0 and the think 8003128c pass a character. */
#include "match/ctx.h"
static inline void s3p_(float *x, float *y, float *z, float a, float b, float c) { *x = a; *y = b; *z = c; }
typedef float f32;
typedef unsigned char u8;
typedef struct { float x, y, z; } V3;
typedef struct O {
    char p0[0x14];
    float pos_x, pos_y, pos_z;
    char p20[0x50 - 0x20];
    float yaw;
} O;
double __frsqrte(double);
extern f32 D_804782E0[16];
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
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
    x = (f32) (x * guess);
  }
  else
    if (x < 0.0)
  {
    x = D_804782E0[0];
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
      x = D_804782E0[0];
  }
  return x;
}
u8 fn_8003af04(O *o, V3 *p, float lim) {
    float dx, dz, a, dy, ty, c, s;
    /* [FD1c] the y difference goes through a named local declared between a and c: its callee-saved colour follows the
       declaration rank (DOL a f28, dy f27, c f26); as a bare inline argument it is coloured before a */
    ty = p->y - o->pos_y;
    s3p_(&dx, &dy, &dz, p->x - o->pos_x, ty, p->z - o->pos_z);
    a = o->yaw;
    c = fn_802d17a8(a);
    s = fn_802d1d10(a);
    {
    float vx = 0.0f, vz = 1.0f;
    float fx = vx * c + vz * s;
    float fz = vx * -s + vz * c;
    if (lim != 0.0f) {
        float l2 = dx * dx + dy * dy + dz * dz;
        if (l2 > 0.0f) {
            float inv;
            {
            const double _half = .5;
            const double _three = 3.0;
            if (l2 > 0.0f) {
                double guess = __frsqrte((double)l2);
                guess = (_half * guess) * (_three - ((guess * guess) * l2));
                guess = (_half * guess) * (_three - ((guess * guess) * l2));
                guess = (_half * guess) * (_three - ((guess * guess) * l2));
                l2 = (f32)(l2 * guess);
            } else if (l2 < 0.0) {
                l2 = D_804782E0[0];
            } else {
                f32 tmp = l2;
                int bits = *((int *)(&tmp));
                int cls;
                switch (bits & 0x7f800000) {
                case 0x7f800000:
                    if (bits & 0x7fffff) cls = 1;
                    else cls = 2;
                    break;
                case 0:
                    if (bits & 0x7fffff) cls = 5;
                    else cls = 3;
                    break;
                default:
                    cls = 4;
                    break;
                }
                if (cls == 1) l2 = D_804782E0[0];
            }
            }
            inv = 1.0f / l2;
            dx *= inv;
            dz *= inv;
        }
    }
    return dx * fx + dz * fz > lim;
    }
}
