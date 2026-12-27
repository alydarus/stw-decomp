/* 80041418 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_ReactToCollision */
/* Field names: character_generated.h; ladder (801d6424 stores the ladder). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
extern char sda_m6630;
extern void Character_TakeSimpleDamage(Character *, int, Character *);
extern float Rng_float(void *);
extern double cos(double);
extern double sin(double);
extern void Activities_StartImpactInAirAtWithVelocity(Bits8 *, V4 *, V3 *, int);
extern void Character_ApplyDamage(Character *, int, Character *, int);
extern void Activities_StartImpactAnimAt(Bits8 *, V4 *, int);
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
static inline float len3(float x, float y, float z) { return My_sqrtf(x * x + y * y + z * z); }
static inline void fix(Character *t) {
    if (t->last_attacker && t->last_attacker_uid != t->last_attacker->uid) t->last_attacker = 0;
}
static inline u8 busy(Character *o) {
    u8 r = 0;
    if ((u32)o->ladder != 0 && !o->flags56c.b2) r = 1;
    return r;
}
static inline u8 stun(Character *o) {
    u8 r = 0;
    if (o->flags5d0.b3 || o->health.mode == 2 || o->health.mode == 4 || o->flags233.b0) r = 1;
    return r;
}
static inline u8 bits(Character *o) {
    u8 r = 0;
    if (o->health.flags42.b1 && o->health.flags42.b2) r = 1;
    return r;
}
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
int Character_ReactToCollision(Character *o, f32 dt, V3 *v, u8 flag, Character *t) {
    float l2;
    float dx, dy, dz;
    float w;
    if (busy(o) || stun(o)) return 0;
    if (o->flags23a.b6) {
        fix(t);
        Character_TakeSimpleDamage(o, 0, t->last_attacker);
        return 0;
    }
    l2 = v->z * v->z + (v->x * v->x + v->y * v->y);
    if (o->char_type == 0 && (l2 < 100.0f || !bits(o))) return 0;
    fix(t);
    {
        Character *e = t->last_attacker;
        o->last_attacker = e;
        if (e) o->last_attacker_uid = e->uid;
    }
    if (l2 < 9.0f) return 0;
    {
        float inv;
        Bits8 *f;
        float rx, rz;
        V4 tgt;
        dy = v->y;
        dx = v->x;
        dz = v->z;
        inv = 1.0f / len3(dx, dy, dz);
        dx = dx * inv;
        dy = dy * inv;
        dz = dz * inv;
        if (Rng_float(&sda_m6630) < 0.5f) {
            float c = cos(0.7853982f);
            float s = sin(0.7853982f);
            rx = dx * c + dz * s;
            rz = dx * -s + dz * c;
        } else {
            float c = cos(-0.7853982f);
            float s = sin(-0.7853982f);
            rx = dx * c + dz * s;
            rz = dx * -s + dz * c;
        }
        set4(&tgt, t->pos.x - rx, t->pos.y - dy, t->pos.z - rz, w);
        f = &o->activity.data.flags.byte.hi;
        f->b1 = 1;
        f->b4 = 1;
        o->activity.data.flags.half.f11 = 1;
        if (l2 > 100.0f || flag || o->flags234.b0) {
            v->z = My_sqrtf(v->x * v->x + v->z * v->z);
            v->x = 0.0f;
            if (o->flags234.b0) {
                v->y = o->vel.y;
                if (v->y < 4.0f) v->y = 4.0f;
            } else {
                v->y = 4.0f;
            }
            Activities_StartImpactInAirAtWithVelocity(&o->activity.data.flags.byte.hi, &tgt, v, 1);
            fix(t);
            Character_ApplyDamage(o, 0x14, t->last_attacker, 0);
        } else if (l2 > 64.0f) {
            Activities_StartImpactAnimAt(f, &tgt, 3);
        } else {
            Activities_StartImpactAnimAt(f, &tgt, 2);
        }
    }
    return 0;
}
