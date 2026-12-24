/* SceneLightingState_Update @ 802052c0  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; rewritten from the DOL, then fitted to the Xbox build)
   Xbox partner 0x1447a0 (thiscall; found from its call to EntityManager_trigger 0x133e50 = 0x80066f40 next to the position
   pair 8020522c/0x144740). It interpolates two 0x34-byte keys I (current +0x38, target +0x6c; I as in the exact callee
   SceneLightingState_Apply) with three helpers that return by value: vectors 0x1446a0 = a + (b - a) * t (operator- 0x1ad760, non-member
   operator*(V, float) 0x1adb00, operator+ 0x1ad720), 3-byte groups 0x144560 and 4-byte groups 0x1445f0, each byte written out
   as a + (b - a) * t (no per-byte helper on Xbox). C4 and its fields b0..b3 as in SceneLightingState_Apply, which copies x30 as four bytes.
   n is converted to unsigned (__cvt_fp2unsigned here, the 64-bit truncation helper 0x1b8ac4 on Xbox), t = n ? x/n : 1 with
   unsigned-to-float conversions on both builds. Rounding of the u32 at +0x2c uses rndi from include/game/inl_shared.h.
   V4 w is never set: operator+ 0x1ad720 writes three lanes, and the copies 0x1ad6f0 and 0x1446a0 move four, so the key copy
   reads it unset on both builds (operator= copies four lanes, as the final x38 = x6c shows).
   SceneLightingState_Apply never reads its first argument (its exact source names it int u); the DOL passes o there (mr r3, r30), so it is
   declared as O802052c0 *. On Xbox there is no such call: 0x1447a0 itself calls 0x47f00 (= Lighting_SetSceneLights) on a global.
   EntityManager is opaque here, as in TargetModule_find_target_near_hero; EntityManager_trigger at 0x80066f40. D_804792c0 is unsigned (cmplwi).
   Other names are offsets/addresses. */
#define INL_NO_SQRT
#include "include/game/inl_shared.h"
#include "match/ctx.h"

struct V4_802052c0 {
    f32 x, y, z, w;
    V4_802052c0() {}
    V4_802052c0(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
    V4_802052c0 &operator=(const V4_802052c0 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    V4_802052c0 operator-(const V4_802052c0 &o) const { return V4_802052c0(x - o.x, y - o.y, z - o.z); }
    V4_802052c0 operator+(const V4_802052c0 &o) const { return V4_802052c0(x + o.x, y + o.y, z + o.z); }
};
static inline V4_802052c0 operator*(const V4_802052c0 &v, f32 f) { return V4_802052c0(v.x * f, v.y * f, v.z * f); }
struct C3_802052c0 { u8 b0, b1, b2; };
struct C4_802052c0 { u8 b0, b1, b2, b3; };
struct I_802052c0 {
    V4_802052c0 x0;
    V4_802052c0 x10;
    C3_802052c0 x20;
    C3_802052c0 x23;
    C4_802052c0 x26;
    u32 x2c;
    C4_802052c0 x30;
};
struct O802052c0 {
    char pad0[0x38];
    I_802052c0 x38;
    I_802052c0 x6c;
    u8 xa0;
    f32 xa4;
    u32 xa8;
    int xac;
};
struct EntityManager;

extern "C" {
extern f32 D_80477c80;
extern void *D_804792c0;
extern void *D_8047922c;
extern EntityManager D_8035b330;
void SceneLightingState_Apply(O802052c0 *, I_802052c0 *);
void SpriteEffectsManager_UpdateSampleAndTorchFade(void *);
void EntityManager_trigger(EntityManager *, int, void *);
}

static inline V4_802052c0 lerp(const V4_802052c0 &a, const V4_802052c0 &b, f32 t) {
    return a + (b - a) * t;
}
static inline C3_802052c0 lerp(const C3_802052c0 &a, const C3_802052c0 &b, f32 t) {
    C3_802052c0 r;
    r.b0 = a.b0 + (b.b0 - a.b0) * t;
    r.b1 = a.b1 + (b.b1 - a.b1) * t;
    r.b2 = a.b2 + (b.b2 - a.b2) * t;
    return r;
}
static inline C4_802052c0 lerp(const C4_802052c0 &a, const C4_802052c0 &b, f32 t) {
    C4_802052c0 r;
    r.b0 = a.b0 + (b.b0 - a.b0) * t;
    r.b1 = a.b1 + (b.b1 - a.b1) * t;
    r.b2 = a.b2 + (b.b2 - a.b2) * t;
    r.b3 = a.b3 + (b.b3 - a.b3) * t;
    return r;
}

extern "C" void SceneLightingState_Update(O802052c0 *o) {
    if (o->xa0) {
        u32 n = D_80477c80 * o->xa4;
        f32 t;
        I_802052c0 k;
        if (n == 0) t = 1.0f;
        else t = (f32)o->xa8 / (f32)n;
        k.x0 = lerp(o->x38.x0, o->x6c.x0, t);
        k.x10 = lerp(o->x38.x10, o->x6c.x10, t);
        k.x20 = lerp(o->x38.x20, o->x6c.x20, t);
        k.x23 = lerp(o->x38.x23, o->x6c.x23, t);
        k.x26 = lerp(o->x38.x26, o->x6c.x26, t);
        k.x2c = o->x38.x2c + rndi(t * ((f32)o->x6c.x2c - (f32)o->x38.x2c));
        k.x30 = lerp(o->x38.x30, o->x6c.x30, t);
        SceneLightingState_Apply(o, &k);
        if (k.x2c != o->x38.x2c && D_804792c0 != 0) SpriteEffectsManager_UpdateSampleAndTorchFade(D_8047922c);
        o->xa8++;
        if (o->xa8 > n) {
            o->x38 = o->x6c;
            o->xa0 = 0;
            EntityManager_trigger(&D_8035b330, o->xac, 0);
        }
    }
}
