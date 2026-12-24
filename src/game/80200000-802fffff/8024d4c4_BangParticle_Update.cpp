/* 8024d4c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BangParticle_Update */
//CPP
#include "match/ctx.h"
#include "include/shared/sprite_ref.h"

typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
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
typedef unsigned short u16;
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 operator*(f32 k) const { return V3(x * k, y * k, z * k); }
    V3 &operator+=(const V3 &o) { x += o.x; y += o.y; z += o.z; return *this; } };
struct V4 { V3 p; int w; };
struct Col { u8 r, g, b, a; };
struct Buf { V4 pos[16]; int x100[16]; Col col[16]; };
struct Em { Buf *buf; char p4[2]; u16 idx; };
struct Pt { V3 v; SpriteRef sprite;
    Em *em() { return SPRITE_REF_GET_LIVE(Em, sprite); } };
static inline int rnd(f32 t) { return t >= 0.0f ? (int)(t + 0.5f) : (int)(t - 0.5f); }
extern "C" void PageTable_RemoveUse(char *, Em *);
extern "C" u8 BangParticle_Update(Pt *p, f32 damp, f32 k, f32 t, f32 dt, u8 flag, char *out) {
    if (SPRITE_REF_IS_LIVE(p->sprite)) {
        Em *e = p->em();
        e->buf->pos[e->idx].p += p->v * dt;
        if (flag) {
            int a;
            u8 c;
            p->v.x *= damp;
            p->v.y *= damp;
            p->v.z *= damp;
            {
                f32 y, x, z;
                x = p->v.x;
                y = p->v.y;
                z = p->v.z;
                f32 len;
                x = x * x;
                y = y * y;
                z = z * z;
                len = My_sqrtf(z + (x + y));
                t = len * t;
            }
            a = (u8)rnd(128.0f * t) << 2;
            c = a >= 0x80 ? 0x80 : a;
            if (c) {
                int s = rnd(k * (1.0f - t));
                s |= s << 16;
                e->buf->col[e->idx].a = c;
                ((int *)e->buf)[e->idx * 4 + 3] = s;
            } else {
                if (SPRITE_REF_IS_LIVE(p->sprite)) {
                    ((int *)p->em()->buf)[p->em()->idx * 4 + 3] = -1;
                    SPRITE_REF_CLEAR_LIVE(p->sprite);
                }
                PageTable_RemoveUse(out + 0xc, p->em());
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
