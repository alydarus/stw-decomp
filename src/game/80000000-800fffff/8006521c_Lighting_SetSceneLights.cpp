/* 8006521c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Lighting_SetSceneLights */
/* filler_light: a black light for the places of a character's three lights that stay free (800e1fa8). */
/* Field names: sun: the light with the direction and colour of the scene; ambient: the slot with the ambient colour */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator-(const V4 &b) const { V4 r; r.x = x - b.x; r.y = y - b.y; r.z = z - b.z; return r; }
    V4 operator*(f32 k) const { V4 r; r.x = x * k; r.y = y * k; r.z = z * k; r.w = w; return r; }
    void operator*=(f32 k) { x *= k; y *= k; z *= k; }
    f32 Dot3() const { return x * x + y * y + z * z; }
};
static inline f32 My_sqrtf(f32 x) {
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        return (f32)(x * guess);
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
struct A { V4 p0; V4 p1; u8 sun_r, sun_g, sun_b, ambient_r, ambient_g, ambient_b, r26, g27, b28, a29; };
struct O {
    int sun; V4 sun_vector; f32 sun_heading; V4 sun_colour; int ambient; V4 ambient_colour; int black_light; int ambient_without_alpha; int filler_light; u8 r48, g49, b4a, a4b;
};
static inline void SetC(O *o, int r, int g, int b, int al) { o->r48 = r; o->g49 = g; o->b4a = b; o->a4b = al; }
extern "C" { f32 sda_m7f28 = -1e+03f; }
extern "C" double atan2(double, double);
extern "C" void HwLights_SetMode(int, int);
extern "C" void HwLights_SetDirection(int, V4 *);
extern "C" void HwLights_SetColour(int, V4 *);
extern "C" void HwLights_SetPosition(int, V4 *);
extern "C" void AmbientSlots_SetColour(int, V4 *);

extern "C" void Lighting_SetSceneLights(O *o, const A *a) {
    f32 w;
    V4 d(a->p1.x - a->p0.x, a->p1.y - a->p0.y, a->p1.z - a->p0.z, w);
    d *= 1.0f / My_sqrtf(d.Dot3());
    o->sun_vector = V4(d.x * sda_m7f28, d.y * sda_m7f28, d.z * sda_m7f28, w);
    o->sun_heading = atan2(o->sun_vector.x, o->sun_vector.z);
    o->sun_colour = V4(a->sun_r, a->sun_g, a->sun_b, 0.0f);
    SetC(o, a->r26, a->g27, a->b28, a->a29);
    HwLights_SetMode(o->sun, 0);
    HwLights_SetDirection(o->sun, &d);
    HwLights_SetColour(o->sun, &o->sun_colour);
    HwLights_SetPosition(o->sun, &o->sun_vector);
    o->ambient_colour = V4(a->ambient_r, a->ambient_g, a->ambient_b, 128.0f);
    AmbientSlots_SetColour(o->ambient, &o->ambient_colour);
    {
        V4 t(o->ambient_colour.x, o->ambient_colour.y, o->ambient_colour.z, 0.0f);
        AmbientSlots_SetColour(o->ambient_without_alpha, &t);
    }
    {
        V4 z(0.0f, 0.0f, 0.0f, 1e10f);
        HwLights_SetMode(o->black_light, 0);
        HwLights_SetDirection(o->black_light, &d);
        HwLights_SetColour(o->black_light, &z);
        HwLights_SetPosition(o->black_light, &o->sun_vector);
    }
    {
        V4 u(1.0f, 0.0f, 0.0f);
        V4 w(0.0f, 0.0f, 0.0f, 0.0f);
        HwLights_SetMode(o->filler_light, 0);
        HwLights_SetDirection(o->filler_light, &u);
        HwLights_SetColour(o->filler_light, &w);
        HwLights_SetPosition(o->filler_light, &o->sun_vector);
    }
}
