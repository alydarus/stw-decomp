/* 801377d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TacticalModule_close_in; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801385e8 sets steering direction (+0x60) from the slot change, 3 for
 * the same slot, and scales the radius at +0x70. GC 80135100 uses its square.
 * GC 800a1eec stores distance at +0x6c within Tactics (body +0x310).
 * GC 801374a0 adds the offset to Navigator.targetPos. GC 801384cc uses
 * the character slot at +0x445 (800a13dc). See character_generated.h for pos.
 * Original unset w: GC 8013797c stores f0 without a definition. The sum
 * at 801379bc..c4 sets xyz only before 801365d4 or 801365f8 reads w. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline void Sq(f32 &x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        x = (f32)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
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
        if (cls == 1) x = D_804782E0[0];
    }
}
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
};
struct Character { char p0[0x14]; V4 pos; char p24[0x445 - 0x24]; u8 slot; };
struct Navigator { char p0[0x54]; V4 targetPos; char p64[0xc5 - 0x64]; u8 octant; };
struct Place { f32 distance; char p4[0x10]; };
struct Body { char p0[0x37c]; Place place[8]; };
struct Steering { char p0[0x60]; int direction; char p64[0xc]; f32 radius; };
struct TacticalModule {
    char p0[0x2c];
    Character *owner;
    Navigator *navigator;
    Steering *steering;
    char p38[4];
    Body *body;
    char p40[0x54 - 0x40];
    V4 offset;
    char p64[0x7c - 0x64];
    F8 f7c;
    char p7d[2];
    u8 mode;
};
extern "C" void SteeringHelper_set_goals(Steering *, const V4 &, const V4 &, int);
static inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V4 operator+(const V4 &a, const V4 &b) { return V4(a.x + b.x, a.y + b.y, a.z + b.z); }
extern "C" void TacticalModule_close_in(TacticalModule *o, f32 stepLength) {
    o->mode = o->owner->slot;
    o->steering->direction = 3;
    V4 d = o->owner->pos - o->navigator->targetPos; /* ORIGINAL READS UNSET VALUE: d.w is never set and is copied to offset.w (0x8013797c stfs f0) */
    f32 lim = o->body->place[o->navigator->octant].distance;
    if (lim < stepLength) {
        stepLength = lim;
    }
    f32 len = d.x * d.x + d.y * d.y + d.z * d.z;
    Sq(len);
    d *= 1.0f / len;
    d.x *= stepLength;
    d.y *= 0.0f;
    d.z *= stepLength;
    f32 k = 0.25f * stepLength;
    o->offset = d;
    if (k < 0.15f) {
        k = 0.15f;
    }
    SteeringHelper_set_goals(o->steering, o->offset + o->navigator->targetPos, o->navigator->targetPos, 0);
    o->steering->radius = k;
    o->f7c.a2 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos) && AT(Character, slot, Shared_Character, health.slot));
