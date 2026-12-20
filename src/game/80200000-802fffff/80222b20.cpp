/* 80222b20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80222b20 */
//CPP
#include "match/ctx.h"

/* operator== compares through component pointers: the DOL reloads d->x/y/z after the compare (a field-by-field compare shares the loads). */
typedef unsigned char u8;
struct V3 {
    float x, y, z, w;
    V3() {}
    V3(float a, float b, float c) { x = a; y = b; z = c; }
    V3 operator*(float k) const { return V3(x * k, y * k, z * k); }
    V3 &RotX(float a);
    V3 &RotY(float a);
    bool operator==(const V3 &o) const { const float *a = &x, *b = &o.x; return a[0] == b[0] && a[1] == b[1] && a[2] == b[2]; }
};
extern char sda_m6630;
extern void *sda_m6a54;
extern "C" u8 fn_801ab124(void *, void *);
extern "C" float fn_80206100(void *);
extern "C" double fn_802d17a8(double);
extern "C" double fn_802d1d10(double);
extern "C" void fn_801974bc(void *, void *, void *);
static inline float cosf_(float a) { return fn_802d17a8(a); }
static inline float sinf_(float a) { return fn_802d1d10(a); }
inline V3 &V3::RotX(float a) {
    float y0 = y;
    float c = cosf_(a);
    float s = sinf_(a);
    y = y * c - z * s;
    z = y0 * s + z * c;
    return *this;
}
inline V3 &V3::RotY(float a) {
    float x0 = x;
    float c = cosf_(a);
    float s = sinf_(a);
    x = x * c + z * s;
    z = x0 * -s + z * c;
    return *this;
}
/* ORIGINAL READS UNSET VALUE: V3(x,y,z) leaves w unset and `v = *d * k` copies it into v.w (DOL stfs of the w lane in the first loop) (fix for PC port: set w = 0 in the constructor). */
extern "C" void fn_80222b20(void *a, void *b, const V3 *d) {
    int i;
    if (fn_801ab124(a, b)) {
        V3 v;
        V3 zero(0.0f, 0.0f, 0.0f);
        if (!(zero == *d)) {
            for (i = 0; i < 8; i++) {
                float k = (float)((i + 1) * 3);
                v = *d * k;
                v.RotY(0.5f * (3.1415927f * fn_80206100(&sda_m6630)) + -0.7853982f);
                fn_801974bc(sda_m6a54, b, &v);
            }
        } else {
            for (i = 0; i < 8; i++) {
                fn_801974bc(sda_m6a54, b, &V3(0.0f, (float)((i + 1) * 3), (float)((i + 1) * 3))
                    .RotX(2.0f * (3.1415927f * fn_80206100(&sda_m6630)) - 3.1415927f)
                    .RotY(2.0f * (3.1415927f * fn_80206100(&sda_m6630)) - 3.1415927f));
            }
        }
    }
}
