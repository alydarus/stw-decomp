/* 80041418 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_ReactToCollision */
/* Field names: character_generated.h; ladder (801d6424 stores the ladder). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct V3 { float x, y, z; } V3;
typedef struct E { char p0[6]; u16 h6; } E;
typedef struct A {
    char p0[0x14];
    float pos_x, pos_y, pos_z;
    char p20[0x28 - 0x20];
    float vel_y;
    char p2c[0xc4 - 0x2c];
    int char_type;
    char pc8[0x233 - 0xc8];
    F8 f233;
    F8 f234;
    char p235[0x23a - 0x235];
    F8 f23a;
    char p23b[0x24c - 0x23b];
    F8 f24c;
    F8 f24d;
    char p24e[0x34c - 0x24e];
    int health_mode;
    char p350[2];
    F8 f352;
    char p353[0x564 - 0x353];
    unsigned int ladder;
    char p568[4];
    F8 f56c;
    char p56d[0x5d0 - 0x56d];
    F8 f5d0;
    char p5d1[0x5e4 - 0x5d1];
    E *last_attacker;
    unsigned int last_attacker_uid;
} A;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
extern char sda_m6630;
extern void Character_TakeSimpleDamage(A *, int, E *);
extern float Rng_float(void *);
extern double cos(double);
extern double sin(double);
extern void fn_80020ed4(F8 *, V4 *, V3 *, int);
extern void Character_ApplyDamage(A *, int, E *, int);
extern void fn_80020bdc(F8 *, V4 *, int);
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
static inline void fix(A *t) {
    if (t->last_attacker && t->last_attacker_uid != t->last_attacker->h6) t->last_attacker = 0;
}
static inline u8 busy(A *o) {
    u8 r = 0;
    if (o->ladder != 0 && !o->f56c.a2) r = 1;
    return r;
}
static inline u8 stun(A *o) {
    u8 r = 0;
    if (o->f5d0.a3 || o->health_mode == 2 || o->health_mode == 4 || o->f233.a0) r = 1;
    return r;
}
static inline u8 bits(A *o) {
    u8 r = 0;
    if (o->f352.a1 && o->f352.a2) r = 1;
    return r;
}
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
int Character_ReactToCollision(A *o, f32 dt, V3 *v, u8 flag, A *t) {
    float l2;
    float dx, dy, dz;
    float w;
    if (busy(o) || stun(o)) return 0;
    if (o->f23a.a6) {
        fix(t);
        Character_TakeSimpleDamage(o, 0, t->last_attacker);
        return 0;
    }
    l2 = v->z * v->z + (v->x * v->x + v->y * v->y);
    if (o->char_type == 0 && (l2 < 100.0f || !bits(o))) return 0;
    fix(t);
    {
        E *e = t->last_attacker;
        o->last_attacker = e;
        if (e) o->last_attacker_uid = e->h6;
    }
    if (l2 < 9.0f) return 0;
    {
        float inv;
        F8 *f;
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
        set4(&tgt, t->pos_x - rx, t->pos_y - dy, t->pos_z - rz, w);
        f = &o->f24c;
        f->a1 = 1;
        f->a4 = 1;
        o->f24d.a3 = 1;
        if (l2 > 100.0f || flag || o->f234.a0) {
            v->z = My_sqrtf(v->x * v->x + v->z * v->z);
            v->x = 0.0f;
            if (o->f234.a0) {
                v->y = o->vel_y;
                if (v->y < 4.0f) v->y = 4.0f;
            } else {
                v->y = 4.0f;
            }
            fn_80020ed4(&o->f24c, &tgt, v, 1);
            fix(t);
            Character_ApplyDamage(o, 0x14, t->last_attacker, 0);
        } else if (l2 > 64.0f) {
            fn_80020bdc(f, &tgt, 3);
        } else {
            fn_80020bdc(f, &tgt, 2);
        }
    }
    return 0;
}
