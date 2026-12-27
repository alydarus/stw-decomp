/* 8006a9e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntityManager_throw_pickup */
/* Field names: pickup_health, pickup_manager (8006aeb4). */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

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
#define SHARED_OWN_V4
#include "include/shared/character.h"
static inline V4 operator+(const V4 &a, const V4 &b) { return V4(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
struct Ev { int type; V4 pos; V4 dir; int x34; u8 x38; int x3c; void *x40; u8 x44; u8 x45; };
struct Mgr { char p0[ENTITY_MANAGER_AT(0x3ee4)]; void *pickup_manager; u16 pickup_health; };
extern "C" {
extern V4 D_8035b314;
extern u8 D_803c2e54[];
extern Character *sda_m7708;
extern char sda_m6630;
extern f32 Rng_float(char *);
extern int PickupManager_QueuePickup(void *, Ev *);
extern double cos(double);
extern double sin(double);
}
static inline void norm(V4 &d) {
    f32 inv;
    inv = 1.0f / My_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
    d.x *= inv;
    d.y *= inv;
    d.z *= inv;
}
static inline V4 rot(const V4 &d, f32 s, f32 c) { return V4(d.x * c + d.z * s, d.y, d.x * -s + d.z * c); }
static inline V4 rotY(const V4 &d, f32 an) { return rot(d, sin(an), cos(an)); }
extern "C" int EntityManager_throw_pickup(Mgr *m, void *a, const V4 *p, int type, int x34, u8 x44, u8 x45) {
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
        ev.dir = rotY(d, -(0.1f * Rng_float(&sda_m6630) + 0.02f));
        m->pickup_health += D_803c2e54[type + 0x2cdc];
    } else if (type >= 7 && type <= 9) {
        V4 d(ev.pos.x - sda_m7708->pos.x, 0.0f, ev.pos.z - sda_m7708->pos.z);
        norm(d);
        ev.dir = rotY(d, 0.1f * Rng_float(&sda_m6630) + 0.02f);
    } else if (type == 0x21 || type == 0x22) {
        ev.dir.x = 0.0f;
        ev.dir.y = 0.75f;
        ev.dir.z = 0.0f;
    }
    return PickupManager_QueuePickup(m->pickup_manager, &ev);
}
