/* 8020f668 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DeathfogBomb_Update */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
// One frame of a thing that throws out smaller ones: every `every` seconds it asks for a target within a distance that
// grows with its age, and shoots at it, or throws one in a random direction when there is none. Returns if it still lives.
// Turned() makes a vector of a given length and turns it by an angle; the angle is worked out before the vector is set
// (8020f778). 80031f08 has the same kind of helper (tail), also called with a random angle.
// Never set in the original either: the w of speed (f31, stored at 8020f958) and the w of turned (read at 8020f7a8). The copy c is
// filled through a reference: the original stores it (8020f90c, 8020f93c) and never reads it back.
typedef unsigned char u8;
typedef float f32;
extern "C" f32 D_804782E0[];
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
extern "C" double cos(double);
extern "C" double sin(double);
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    f32 Length() const { return My_sqrtf(z * z + (x * x + y * y)); }
    void Normalise() { f32 inv = 1.0f / Length(); x *= inv; y *= inv; z *= inv; }
    void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    void RotY(f32 a) {
        f32 old = x;
        f32 s = cos(a);
        f32 c = sin(a);
        x = x * s + z * c;
        z = old * -c + z * s;
    }
};
struct Character;
struct Thrower { char p0[0x14]; char at[0x20]; f32 wait, every, nearest, farthest, x44, life, left; };
struct Random { char p[8]; };
extern "C" {
extern char D_803c76ec[];
extern char D_803af484[];
extern char *sda_m7538;
extern Random sda_m6630;
f32 sda_m7c88 = 1e+01f;
u8 Entity_is_enabled_with_parents(Thrower *);
void Entity_set_enabled(Thrower *, int);
void Grid_FindTargetsInRadius(void *, void *, Character **, u8 *, int, f32);
void SejanusFireballs_LaunchAtBone(void *, void *, Thrower *, Character *, int, int, f32);
void SejanusFireballs_LaunchWithVelocity(void *, void *, Thrower *, V4 *, int);
void SoundEvents_PlayAt(void *, int, void *);
f32 Rng_float(void *);
u8 DeathfogBomb_Update(Thrower *p, f32 dt);
}
static inline void Turned(V4 &d, f32 length, f32 angle) {
    d.Set(0.0f, 0.0f, length);
    d.RotY(angle);
}
u8 DeathfogBomb_Update(Thrower *p, f32 dt) {
    if (Entity_is_enabled_with_parents(p)) {
        if ((p->wait -= dt) <= 0.0f) {
            u8 found;
            Character *target;
            f32 reach = (1.0f - p->left / p->life) * (p->farthest - p->nearest) + p->nearest;
            found = 0;
            Grid_FindTargetsInRadius(sda_m7538, p->at, &target, &found, 1, reach);
            if (found) {
                SejanusFireballs_LaunchAtBone(D_803c76ec + 0xde8, p->at, p, target, 0, 1, 0.0f);
                SoundEvents_PlayAt(D_803af484, 0x8a, p->at);
            } else {
                f32 w;
                V4 speed;
                V4 turned;
                V4 unit;
                V4 copy;
                V4 &a = turned;
                V4 &b = copy;
                V4 &c = unit;
                Turned(a, reach, Rng_float(&sda_m6630) * 6.2831855f - 3.1415927f);
                b = a;
                b.Normalise();
                c = b;
                speed = V4(c.x * sda_m7c88, c.y * sda_m7c88, c.z * sda_m7c88, w);
                speed.y = 0.0f;
                SejanusFireballs_LaunchWithVelocity(D_803c76ec + 0xde8, p->at, p, &speed, 1);
                SoundEvents_PlayAt(D_803af484, 0x8a, p->at);
            }
            p->wait = p->every;
        }
        if ((p->left -= dt) <= 0.0f) Entity_set_enabled(p, 0);
    }
    return Entity_is_enabled_with_parents(p);
}
