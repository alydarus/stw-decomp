/* CameraBlend_Update @ 801660fc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, revised by GPT-6.2 Astra; rewritten in the shape of the Xbox partner 0x2a940) */
/* ORIGINAL READS UNSET VALUE: f4 at 8016630c, f31 at 80166460: nothing in the function sets them before the read (a fourth component left out). */
/* Xbox 0x2a940 (thiscall, ret 0xc, pair) makes every vector step a call into the Xbox
   V4 library; here those are the inline V4 members: 3-float constructor 0x1ad190 (w left unset), operator= 0x1ad6f0 (a
   16-byte copy returning the vector by value through a hidden result pointer, hence V4 operator= by value: the chained
   eye = *a = ... then re-reads *a before the stores, as the DOL does), operator- 0x1ad760, operator+ 0x1ad720,
   operator*(float) 0x1ad7a0 and mag2 0x1ad530 (x*x + y*y + z*z). Statement order, the chained assignments, t = 1 at the
   start and f = 0 when mag2 is too small follow the Xbox.
   Uninitialised w, as in the original: V4(x, y, z) leaves w unset and operator= copies four lanes, so a->w (f4),
   look.to_dir.w (f4) and b->w (f31, live across the call) get a register no instruction of the DOL writes; the Xbox builds
   the same vectors with 0x1ad190 and copies them with 0x1ad6f0.
   The guarded local static (guard 0x80479054, value 0x80479050 = 0.005) is a static f32 with a constant initialiser;
   the Xbox keeps the same 0.005 in data at 0x2b96a4.
   x1_or_x0() tests the two bytes at 0x80478c18 (the Xbox reads them as one word and tests byte 1, then byte 0). The DOL
   materialises its bool (li r3,0 / li r3,1; clrlwi.) with this in r7; a plain || in the if gives 254 words.
   look is the object of CameraBlend_SetLookAtShare: its upstream type has V4s at +0x10 and +0x20 and a float at +0x30 (= this + 0x78;
   Xbox this + 0x60 and + 0x90).
   p is read ahead of the stores to *a and share (const pointer). The result is a C++ bool: the tail is cntlzw/srwi with no
   mask (801664e0, a u8 return adds the mask; Xbox sete al); the caller CameraState_UpdateBlend (801660bc) tests the low byte.
   Operators + and - are the plain three-component form (Xbox 0x1ad720 adds the three lanes and returns the new vector). */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    f32 mag2() const { return x * x + y * y + z * z; }
};
/* as read by CameraBlend_SetLookAtShare */
struct O48 { char p00[0x10]; V4 to_dir; V4 dir; f32 share; };
struct Static_803a87cc {
    u8 active; char p01[3];
    V4 eye;
    char p14[0x24 - 0x14];
    f32 time;
    char p28[4];
    u8 eye_moving; char p2d[3];
    f32 share;
    f32 share_factor;
    char p38[4];
    f32 look_step;
    f32 distance;
    char p44[4];
    O48 look;
    V4 last_eye;
    V4 last_target;
};
struct T80478c18 {
    u8 x0, x1;
    bool x1_or_x0() const { return x1 || x0; }
};
struct T0 { f32 x0; f32 x4; f32 x8; };
extern "C" {
extern T80478c18 D_80478c18;
extern T0 D_80360434;
void CameraBlend_SetLookAtShare(O48 *o, f32 f);
}

extern "C" bool CameraBlend_Update(Static_803a87cc *s, const V4 *p, V4 *a, V4 *b) {
    f32 t = 1.0f;
    if (D_80478c18.x1_or_x0()) {
        *a = s->last_eye;
        *b = s->last_target;
        return false;
    }
    if (s->eye_moving) {
        s->share *= s->share_factor;
        f32 f = s->share * s->distance;
        V4 d = s->eye - *p;
        f32 m2 = d.mag2();
        if (m2 > 0.001f) {
            s->eye = *a = *p + d * (f / My_sqrtf(m2));
            t = 1.0f - s->share;
        } else {
            f = 0.0f;
        }
        static f32 lim = 0.005f;
        if (f < lim) {
            s->eye_moving = 0;
            s->eye = *a = *p;
            return true;
        }
    } else {
        t = s->look_step + s->look.share;
        *a = *p;
    }
    if (s->look.share < 1.0f) {
        s->look.to_dir = *b - *p;
        CameraBlend_SetLookAtShare(&s->look, t);
        *b = *a + s->look.dir;
    }
    s->active = s->eye_moving;
    s->time += D_80360434.x4;
    if (s->time > 20.0f) s->active = 0;
    s->last_eye = *a;
    s->last_target = *b;
    return s->active == 0;
}
