/* 8024d964 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BangSmoke_Update; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* Smoke sprite of the effect 80193aec calls "bang" (type 0x1c, set up by 80192a3c).
   full_size: size the sprite moves towards. */
#include "match/ctx.h"
#include "include/shared/sprite_ref.h"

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
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 operator*(f32 k) const { return V3(x * k, y * k, z * k); }
    V3 operator+(const V3 &o) const { return V3(x + o.x, y + o.y, z + o.z); }
    V3 &operator+=(const V3 &o) { x += o.x; y += o.y; z += o.z; return *this; } };
struct V4 { V3 p; int w; };
struct Col { u8 r, g, b, a; };
struct Buf { V4 pos[16]; int x100[16]; Col col[16]; };
struct Em { Buf *buf; char p4[2]; u16 idx; V4 &Pos() { return buf->pos[idx]; } };
struct Pt { V3 v; SpriteRef sprite; V3 d; f32 full_size;
    Em *em() { return SPRITE_REF_GET_LIVE(Em, sprite); } };
static inline int rnd(f32 t) { return t >= 0.0f ? (int)(t + 0.5f) : (int)(t - 0.5f); }
extern "C" void PageTable_RemoveUse(char *, Em *);
extern "C" u8 BangSmoke_Update(Pt *p, int n, u8 flag, u8 upd, char *out, f32 damp, f32 dt) {
    if (SPRITE_REF_IS_LIVE(p->sprite)) {
        Em *e = p->em();
        V4 *q = &e->Pos();
        q->p += (p->v + p->d) * dt;
        if (upd) {
            /* byte view of the colour: the DOL keeps buf + idx*4 (0x8024da08) and uses 0x143 from it */
            u8 *cb = (u8 *)((int *)e->buf + e->idx);
            if (cb[0x143]) {
                p->v.x *= damp;
                p->v.y *= damp;
                p->v.z *= damp;
                if (SPRITE_REF_IS_USED(p->sprite)) {
                    if (flag) {
                        cb[0x143]--;
                    }
                } else if (++cb[0x143] == 0x40) {
                    SPRITE_REF_SET_USED(p->sprite);
                }
                if (n > 0) {
                    p->full_size = 1.5f * (f32)(u16)n;
                }
                f32 m = (f32)cb[0x143];
                m += (f32)(int)(SPRITE_REF_USED_AS_64(p->sprite));
                u16 lo = q->w;
                f32 step = 0.0078125f * (p->full_size - (f32)lo);
                int s = rnd(step * m) + lo;
                s |= s << 16;
                q->w = s;
            } else {
                if (SPRITE_REF_IS_LIVE(p->sprite)) {
                    p->em()->Pos().w = -1;
                    SPRITE_REF_CLEAR_LIVE(p->sprite);
                }
                PageTable_RemoveUse(out + 0xc, p->em());
                return 0;
            }
        }
    }
    return 1;
}
