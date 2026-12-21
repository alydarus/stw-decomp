/* 80054bc0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80054bc0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   navigator: +0x104 of the AI manager in w6_types.h. target, target_uid: 80125968 sets +0x2c, and when bit 0x08 of +0x3c is set it
   compares the uid at Character +6 with +0x98; 8006a218 finds a character by uid in the entity manager.
   combat_mgr, pos, yaw, flags234, flags235, activity: character_generated.h.
   enemies, enemy_dist2, enemy_count: 8005d87c fills them, nearest first. */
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
struct Navigator { char p[0x2c]; E *target; char p30[0x3c - 0x30]; F8 flags3c; char p3d[0x98 - 0x3d]; u32 target_uid; };
struct A { char p[0x104]; Navigator *navigator; };
struct E { char p[0x14]; V3 pos; char p20[0x234 - 0x20]; F8 flags234; char p235[0x30c - 0x235]; F8 f30c; char p30d[0x548 - 0x30d]; A *combat_mgr; char p54c[0x588 - 0x54c]; E **enemies; char p58c[4]; float *enemy_dist2; char p594[4]; int enemy_count; };
extern char D_8035b330[];
extern G *fn_8006a218(char *, u32);
extern "C" E *fn_80054bc0(E *o, V3 *dir, f32 r) {
    f32 r2 = r * r;
    int n = o->enemy_count;
    E *e;
    E *best = 0;
    f32 bv = 2.0f + r2;
    s8 i;
    for (i = 0; i < n; i++) {
        e = *(E **)((char *)o->enemies + i * 4);
        if (!e) break;
        if (e->flags234.a1) continue;
        {
            V3 d(e->pos.x - o->pos.x, e->pos.y - o->pos.y, e->pos.z - o->pos.z);
            f32 w = *(f32 *)((char *)o->enemy_dist2 + i * 4);
            d.Scale(1.0f / My_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z));
            w = w - r2 * (d.x * dir->x + d.z * dir->z);
            A *a;
            a = e->combat_mgr;
            if (a) {
                E *t;
                Navigator *b = a->navigator;
                if (b->flags3c.a4) {
                    if (b->target_uid) t = fn_8006a218(D_8035b330, b->target_uid)->get();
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
