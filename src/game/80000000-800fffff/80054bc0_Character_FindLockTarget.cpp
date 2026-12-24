/* 80054bc0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_FindLockTarget */
/* Field names: combat_mgr (character_generated.h); target_uid (match/target_module.h); enemies, enemy_count,
   enemy_dist2 (8005d27c / 8005d87c: nearest first); navigator (combat manager as in 800e51bc). */
//CPP
#include "match/ctx.h"

/* Picks the target in o's list whose stored distance, minus a bonus for lying in direction dir, is smallest.
   A direction vector is built and scaled: the DOL scales z before x with one shared factor (0x80054d54, 0x80054d58); y is only used for the length. */
#include "match/ctx.h"
#include "match/ctx.h"
extern double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _three = 3.0;
    const double _half = .5;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        { guess = _half * guess * (_three - guess * guess * x); }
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
#define D10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} V3 operator-(const V3 &o) const { return V3(x - o.x, y - o.y, z - o.z); } V3 operator*(float k) const { return V3(x * k, y * k, z * k); } float LenSq() const { return x * x + y * y + z * z; } void Scale(float k) { x *= k; y *= k; z *= k; } void Set(float a, float b, float c) { x = a; y = b; z = c; } float Dot2(const V3 &o) const { return x * o.x + z * o.z; } };
struct E;
struct G {
    D10(a) D10(b) D10(c) D10(d)
    virtual void e0(); virtual void e1();
    virtual E *get();
};
struct BB { char p[0x2c]; E *target; char p30[0x3c - 0x30]; F8 f3c; char p3d[0x98 - 0x3d]; u32 target_uid; };
struct A { char p[0x104]; BB *navigator; };
struct E { char p[0x14]; V3 pos; char p20[0x234 - 0x20]; F8 f234; char p235[0x30c - 0x235]; F8 f30c; char p30d[0x548 - 0x30d]; A *combat_mgr; char p54c[0x588 - 0x54c]; E **enemies; char p58c[4]; float *enemy_dist2; char p594[4]; int enemy_count; };
extern char D_8035b330[];
extern "C" G *EntityManager_get_entity_mapped(char *, u32);
extern "C" E *Character_FindLockTarget(E *o, V3 *dir, f32 r) {
    f32 r2 = r * r;
    int n = o->enemy_count;
    E *e;
    E *best = 0;
    f32 bv = 2.0f + r2;
    s8 i;
    for (i = 0; i < n; i++) {
        e = *(E **)((char *)o->enemies + i * 4);
        if (!e) break;
        if (e->f234.a1) continue;
        {
            V3 d(e->pos.x - o->pos.x, e->pos.y - o->pos.y, e->pos.z - o->pos.z);
            f32 w = *(f32 *)((char *)o->enemy_dist2 + i * 4);
            d.Scale(1.0f / My_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z));
            w = w - r2 * (d.x * dir->x + d.z * dir->z);
            A *a;
            a = e->combat_mgr;
            if (a) {
                E *t;
                BB *b = a->navigator;
                if (b->f3c.a4) {
                    if (b->target_uid) t = EntityManager_get_entity_mapped(D_8035b330, b->target_uid)->get();
                    else t = 0;
                } else {
                    t = b->target;
                }
                if (t == o && e->f30c.a1) w -= 2.0f;
            }
            if (w < bv) {
                bv = w;
                best = e;
            }
        }
    }
    return best;
}

