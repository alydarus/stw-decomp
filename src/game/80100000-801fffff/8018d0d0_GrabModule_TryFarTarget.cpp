/* 8018d0d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GrabModule_TryFarTarget; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018d338 stores f28 to e.w without initializing that component. */
/* GC w6_types.h gives yaw and charClass. 8018d3fc uses distance and target. 8018cee0 sets victim and id. 8018c688 sets the upper limit and 8018c7e4 subtracts frame time from cooldown. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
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
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    V4 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 Scale(f32 k) const { V4 r; r.x = x * k; r.y = y * k; r.z = z * k; return r; } };
struct Character {
    char p0[6];
    u16 id;
    char p8[0x14 - 8];
    V4 pos;
    char p24[0x50 - 0x24];
    f32 yaw;
    char p54[0x320 - 0x54];
    f32 distance;
    char p324[0x450 - 0x324];
    char controller[4];
};
struct Navigator { char p0[0x2c]; Character *target; };
struct CombatManager { char p0[0x100]; int charClass; };
struct Grab {
    char p0[0x28];
    CombatManager *manager;
    Character *character;
    Navigator *navigator;
    char p34[0xf8 - 0x34];
    Character *victim;
    int victimId;
    char p100[0x104 - 0x100];
    f32 maxDistance;
    f32 cooldown;
};
extern "C" double atan2(double, double);
extern "C" f32 fabsf_ptr(f32 *);
extern "C" u8 Path_ClipMove(char *, V4 *, V4 *, V4 *);
extern "C" void GrabModule_SetState(Grab *, int);
static inline int rndi(f32 q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline f32 wrap(f32 v, f32 p) { return v - p * (f32)rndi(v / p); }
extern "C" void GrabModule_TryFarTarget(Grab *a) {
    Character *me = a->character;
    if (me->distance > 225.0f && me->distance < a->maxDistance) {
        V4 df = a->navigator->target->pos - me->pos;
        f32 v = wrap((f32)atan2(df.x, df.z) - a->character->yaw, 6.2831855f);
        if (fabsf_ptr(&v) < 0.07853982f) {
            f32 len = df.x * df.x + df.y * df.y + df.z * df.z;
            Sq(len);
            f32 inv = 1.0f / len;
            V4 s = a->character->pos;
            df *= inv;
            V4 e = a->navigator->target->pos + df; /* ORIGINAL READS UNSET VALUE: e.w is never set; the DOL stores a never-written register (0x8018d338 stfs f28, 0x2c(r1)) */
            V4 out;
            if (Path_ClipMove(a->character->controller, &s, &e, &out)) {
                return;
            }
            Character *t = a->navigator->target;
            a->victim = t;
            if (t) {
                a->victimId = t->id;
            }
            GrabModule_SetState(a, 2);
            switch (a->manager->charClass) {
            case 0x2f: /* same value as the next case, but its own code in the DOL (0x8018d3a8 and 0x8018d3b4) */
                a->cooldown = 0.0f;
                break;
            case 0x2e:
            case 0x30:
                a->cooldown = 0.0f;
                break;
            case 9:
                a->cooldown = 10.0f;
                break;
            }
        }
    }
}
