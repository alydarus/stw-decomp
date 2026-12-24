/* 800479a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_GetShadowMatrix; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   +0x1d8 is not a velocity: 800471f0, 800472fc and 800473c8 store Camera eye (803849c8 +0x1c, named in 8007d114) minus
   position there. ground_normal / ground_y: 800461a8 stores the normal and height of the ground hit at +0x1c8 / +0x224. */
#include "match/ctx.h"
/* Where the line from a unit to the camera eye (+0x1d8) meets the ground plane (normal +0x1c8, through the unit's position): hands the
   plane, scaled so that its constant is 1, to Lighting_GetShadowMatrix. *out = the hit is near (below 1500) and bit b1 is clear.
   The w of the plane is read unset by the original too (stored at 80047bb4 from f31, which nothing in the function loads before). */
typedef float f32;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * (_half * guess * (_three - guess * guess * x)));
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
typedef struct V3
{
  f32 x;
  f32 y;
  f32 z;
} V3;
typedef unsigned char u8;
typedef struct 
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
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} V4;
typedef struct T
{
  char p0[0x14];
  f32 pos_x;
  char p18[4];
  f32 pos_z;
  char p20[0x1c8 - 0x20];
  V3 ground_normal;
  char p1d4[4];
  V3 to_eye;
  char p1e4[0x224 - 0x1e4];
  f32 ground_y;
  char p228[0x233 - 0x228];
  BF flags233;
} T;
extern char D_8035a138[];
extern f32 fabsf_ptr(void *);
extern void Lighting_GetShadowMatrix(void *, void *, V4 *);

int Character_GetShadowMatrix(T *t, void *a, u8 *out) {
    f32 ow; /* never set: the original copies an unset f31 into o.w */
    f32 thr = 0.7f;
    if (t->flags233.b3) thr = 0.8f;
    if (fabsf_ptr(&t->ground_normal.y) < thr) return 0;
    {
        f32 a14; f32 w; f32 a1c; f32 x; f32 y; f32 z; f32 inv; f32 dot; f32 cy, cx, cz;
        x = t->to_eye.x; y = t->to_eye.y; z = t->to_eye.z;
        w = t->ground_y;
        a14 = t->pos_x;
        a1c = t->pos_z;
        inv = 1.0f / My_sqrtf(x * x + y * y + z * z);
        x *= inv;
        y *= inv;
        z *= inv;
        cy = t->ground_normal.y; cx = t->ground_normal.x; cz = t->ground_normal.z;
        dot = (x * cx + y * cy + z * cz);
        if (dot > 0.0f) {
            f32 r;
            f32 sx = t->to_eye.x * t->to_eye.x;
            f32 sy = t->to_eye.y * t->to_eye.y;
            f32 sz = t->to_eye.z * t->to_eye.z;
            r = (sz + (sx + sy)) / dot;
            if (r < 5000.0f) {
                f32 k;
                f32 ik;
                V4 o;
                if (0.0f == w) w = 1e-05f;
                k = cx * a14 + cy * w + cz * a1c;
                if (*(int *)&k == 0) k = 0.0001f;
                ik = 1.0f / k;
                { f32 pz = t->ground_normal.z * ik, py = t->ground_normal.y * ik, px = t->ground_normal.x * ik;
                o.w = ow;
                o.z = pz; o.x = px; o.y = py; }
                Lighting_GetShadowMatrix(D_8035a138, a, &o);
                if (r < 1500.0f && !t->flags233.b1) {
                    *out = 1;
                    return 1;
                }
                *out = 0;
                return 1;
            }
            return 0;
        }
    }
    return 0;
}
