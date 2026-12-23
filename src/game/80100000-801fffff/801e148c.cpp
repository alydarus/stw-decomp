/* 801e148c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e148c; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the combat manager by
   its use in 801e3e8c (message ring, frame time, modules); the module as in 801e3e8c and 801e441c. dist2 is compared
   with squares (801e1840). */
//CPP
#include "match/ctx.h"

static inline float sq(double a) { return (float)a * (float)a; }
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
    V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    float LenSq() const { const V4 t(*this); return sq(t.z) + (sq(t.x) + sq(t.y)); }
    friend float lsq(V4 v) { return sq(v.z) + (sq(v.x) + sq(v.y)); }
};
extern "C" {
typedef unsigned char u8;
typedef signed char s8;
typedef struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; } B8;
typedef struct Vt { char p[0x98]; V4 *(*f98)(void *); } Vt;
typedef struct X { Vt *vt; char p4[0x40]; float x44; } X;
typedef struct S { char p0[0x14]; V4 pos; char p24[0x24c - 0x24]; B8 activity; B8 activity_flags2; char p24e[0x254 - 0x24e]; int activity_id; char p258[0x30c - 0x258]; B8 state30c; char p30d[0x320 - 0x30d]; float dist2; } S;
typedef struct U { char p0[0x65]; B8 x65; char p66[0x78 - 0x66]; int x78; } U;
typedef struct W { char p0[0xfc]; S *character; } W;
typedef struct O { char p0[0x28]; W *manager; S *leader; char p30[4]; U *steering; char p38[4]; void *target; char p40[0xa8 - 0x40]; int state; char pac[0xb8 - 0xac]; float xb8; char pbc[0xc0 - 0xbc]; X *pickup; char pc4[0xd4 - 0xc4]; float xd4; char pd8[4]; s8 xdc; char pdd; B8 xde; } O;
typedef struct G { char p0[0x3c]; B8 x3c; } G;
extern G D_803cc540;
extern char D_80448bc0[];
extern float sda2_m4b34, sda2_m4ae8, sda2_m4ae4, sda2_m4ae0, sda2_m4b28, sda2_m4b1c, sda2_m4b2c, sda2_m4b30;
extern float fn_80099900(X *);
extern void Activities_StartImpactInAirFrontOnGround(B8 *, void *, int);
extern void fn_80136414(U *, V4 *, V4 *, int);
extern void fn_8001f5ec(B8 *, void *);
extern void fn_802556a0(char *, int);
extern void fn_8013ce10(O *);
extern void fn_801e2fa8(W *, int, int);

struct VC0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual V4 * f(); };
void fn_801e148c(O *o) {
    o->steering->x65.b5 = 0;
    if (!o->target) return;
    if (o->pickup) {
        float f;
        bool ok;
        bool hit;
        o->steering->x78 = 1;
        f = fn_80099900(o->pickup);
        ok = 0;
        if (f < sda2_m4b34 || (o->leader->dist2 > sda2_m4ae8 && f < sda2_m4ae4)) ok = 1;
        hit = ok;
        if (ok) {
            V4 *v = ((VC0 *)o->pickup)->f();
            S *p = o->leader;
            float l2 = (p->pos - *v).LenSq();
            float r = sda2_m4ae0;
            if (fn_80099900(o->pickup) < sda2_m4b28) r = sda2_m4b1c + o->pickup->x44;
            hit = l2 <= r * r;
        }
        if (hit) {
            S *p;
            o->steering->x65.b6 = 1;
            p = o->leader;
            if (p->activity_id == 0xc3) return;
            if (p->state30c.b0) return;
            p->activity.b1 = 1;
            p->activity.b4 = 1;
            p->activity_flags2.b3 = 1;
            Activities_StartImpactInAirFrontOnGround(&o->leader->activity, o->target, 1);
        } else {
            S *p = o->leader;
            if (p->activity_id == 0xc3 && p->dist2 < sda2_m4ae8 && fn_80099900(o->pickup) > sda2_m4b2c) {
                S *q = o->leader;
                q->activity.b1 = 1;
                q->activity.b4 = 1;
                q->activity_flags2.b3 = 1;
            }
            o->xb8 = sda2_m4b2c;
            fn_80136414(o->steering, ((VC0 *)o->pickup)->f(), ((VC0 *)o->pickup)->f(), 0);
        }
    } else {
        S *p;
        if (o->xde.b1) o->steering->x78 = 1;
        else o->steering->x78 = 0;
        p = o->leader;
        if (p->dist2 < sda2_m4b30 && o->xd4 >= sda2_m4b2c && !D_803cc540.x3c.b2 && D_803cc540.x3c.b0) {
            u8 ok = 1;
            B8 *q = &o->manager->character->activity;
            if (!q->b2 && !q->b1) ok = 0;
            if (ok) {
                fn_8001f5ec(&p->activity, o->target);
                fn_802556a0(D_80448bc0, 0);
            }
        }
        if (o->xdc == 0) {
            fn_8013ce10(o);
        } else {
            if (o->state == 6) fn_801e2fa8(o->manager, 8, 0);
            fn_8013ce10(o);
        }
    }
}

}
