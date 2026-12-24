/* 80278458 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterFireParticle_Update_b */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float X, float Y, float Z) : x(X), y(Y), z(Z) {}
    V3 operator*(float k) const { return V3(x * k, y * k, z * k); }
    V3 operator+(const V3 &b) const { return V3(x + b.x, y + b.y, z + b.z); }
};
struct P { float x, y, z; u32 c; };
struct T { char *x0; u16 x4; u16 x6; };
struct O { float x0, x4, x8, xc; T *x10; float x14; u8 x18, x19, x1a, x1b; short x1c; u16 x1e; };
extern "C" void SpriteSheet_GetFrameRect(void *, int, int *);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
extern "C" int CharacterFireParticle_Update_b(O *o, const V3 *v, void *out, u8 flag, float s);
int CharacterFireParticle_Update_b(O *o, const V3 *v, void *out, u8 flag, float s) {
    float a = (float)o->x19 / (float)o->x1a;
    P *p = (P *)(o->x10->x0 + o->x10->x6 * 16);
    float x0 = o->x0, x4 = o->x4, x8 = o->x8;
    {
        V3 c(x0, x4, x8);
        V3 t = c * s + *v * a;
        p->x = p->x + t.x;
        p->y = p->y + t.y;
        p->z = p->z + t.z;
    }
    if (flag) {
        u8 k;
        if (o->x19 <= o->x1b) k = rndi((float)o->x19 * ((float)o->x18 / (float)o->x1b));
        else k = o->x18;
        o->x1c = rndi((float)o->x1c * o->x14);
        {
            float sc = o->xc;
            o->x0 = x0 * sc;
            o->x4 = x4 * sc;
            o->x8 = x8 * sc;
        }
        p->c = (o->x1c << 16) | o->x1c;
        (o->x10->x0 + o->x10->x6 * 4)[0x143] = k;
        if (--o->x19 == 0) return 0;
        o->x1e += 0x8000;
        if (o->x1e > 0xf00) o->x1e -= 0xf00;
        { T *m = o->x10; SpriteSheet_GetFrameRect(out, o->x1e >> 8, (int *)(m->x0 + 0x100) + m->x6); }
    }
    return 1;
}
