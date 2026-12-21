/* EntityManager_queue_pickup @ 8006a9e4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006a9e4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 8017a888 puts the description built here into the queue of pickups that are still to be made ("queued pickups"). pickup_manager at +0x3ee4: the callee belongs to PickupManager (destructor 8017a17c; its tables are "dynamic pickups" and "queued pickups"). pickup_health at +0x3ee8: 80046b34, 801517d8 and 8022abb8 add it to the player's health and compare the sum with the limit at 0x803c2e54 + 0x2d1c;
 * the kinds 1 to 3 count with their byte at +0x2cdc + kind, here added and in 8006ae18 taken off. Unit: "entity_manager.cpp" (file name at 0x80316e10); D_8035b330 is its one EntityManager. */
#include "match/ctx.h"

typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
extern "C" {
extern double __frsqrte(double);
extern f32 D_804782E0[16];
}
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
            if (bits & 0x7fffff) cls = 1;
else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5;
else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
static inline void Sq(float *px) {
    float x = *px;
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        *px = (f32)(x * guess);
    } else if (x < 0.0) {
        *px = D_804782E0[0];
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
        if (cls == 1) *px = D_804782E0[0];
    }
}
/* ORIGINAL READS UNSET VALUE: the 3-arg ctor leaves .w unset and operator= copies it (ev.pos.w, ev.dir.w; fix for PC port) */
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
static inline V4 operator+(const V4 &a, const V4 &b) { return V4(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
struct Ev { int type; V4 pos; V4 dir; int x34; u8 x38; int x3c; int x40; u8 x44; u8 x45; };
struct Ob { char p0[0x14]; V4 pos; };
struct EntityManager { char p0[0x3ee4]; void *pickup_manager; u16 pickup_health; };
extern "C" {
extern V4 D_8035b314;
extern u8 D_803c2e54[];
extern Ob *sda_m7708;
extern char sda_m6630;
extern f32 fn_80206100(char *);
extern int fn_8017a888(void *, Ev *);
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
}
static inline void norm(V4 &d) {
    f32 inv;
    inv = 1.0f / My_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
    d.x *= inv;
    d.y *= inv;
    d.z *= inv;
}
static inline V4 rot(const V4 &d, f32 s, f32 c) { return V4(d.x * c + d.z * s, d.y, d.x * -s + d.z * c); }
static inline V4 rotY(const V4 &d, f32 an) { return rot(d, fn_802d1d10(an), fn_802d17a8(an)); }
extern "C" int EntityManager_queue_pickup(EntityManager *m, int a, const V4 *p, int type, int x34, u8 x44, u8 x45) {
    Ev ev;
    if (m->pickup_manager == 0) return 0;
    ev.pos = *p + D_8035b314;
    ev.type = type;
    ev.x34 = x34;
    ev.x3c = 0;
    ev.x38 = 0;
    ev.x44 = x44;
    ev.x40 = a;
    ev.x45 = x45;
    ev.dir.x = 0.0f;
    ev.dir.y = 0.0f;
    ev.dir.z = 0.0f;
    if (type >= 1 && type <= 3) {
        f32 dx;
        f32 dz = ev.pos.z - sda_m7708->pos.z;
        dx = ev.pos.x - sda_m7708->pos.x;
        V4 d(dx, 0.0f, dz);
        f32 len = d.x * d.x + d.y * d.y + d.z * d.z;
        Sq(&len);
        f32 inv = 1.0f / len;
        d.x *= inv;
        d.y *= inv;
        d.z *= inv;
        ev.dir = rotY(d, -(0.1f * fn_80206100(&sda_m6630) + 0.02f));
        m->pickup_health += D_803c2e54[type + 0x2cdc];
    } else if (type >= 7 && type <= 9) {
        V4 d(ev.pos.x - sda_m7708->pos.x, 0.0f, ev.pos.z - sda_m7708->pos.z);
        norm(d);
        ev.dir = rotY(d, 0.1f * fn_80206100(&sda_m6630) + 0.02f);
    } else if (type == 0x21 || type == 0x22) {
        ev.dir.x = 0.0f;
        ev.dir.y = 0.75f;
        ev.dir.z = 0.0f;
    }
    return fn_8017a888(m->pickup_manager, &ev);
}
