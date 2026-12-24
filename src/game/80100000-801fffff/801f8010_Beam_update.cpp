/* 801f8010 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Beam_update; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* two points beside *from, at right angles to the line from -> to, and the end of the line (Beam_update of the 801f8534 unit);
   the three points go to Plasma_StartBeam the first time and to Plasma_UpdateBeam afterwards.
   Unset read: V4(x, y, z) leaves w unset, so d.w stores an unset value both times (DOL 0x801f8094 stfs f5 and 0x801f83bc
   stfs f28) and B(A) copies the unset A.w (DOL 0x801f81f4 lfs f0 0x48(r1), never stored).
   Hit is the 0x20 byte result Grid_RayNearestHit fills; its frame room is in the DOL (0x5c..0x7b, stwu -0x140). */
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float a, float b, float c) { x = a; y = b; z = c; }
    V4(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    V4 &operator+=(const V4 &o) { x += o.x; y += o.y; z += o.z; return *this; }
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
};
/* layout of 8005f108_Grid_RayNearestHit.cpp */
struct Hit {
    V4 pos;
    int x10;
    float x14;
    short x18, x1a;
    unsigned char x1c[4];
};
struct Grid;
struct Unit;
/* object inside D_803c76ec with its vtable pointer at 0x2c */
struct VO {
    char p0[0x2c];
    virtual void f0();
    virtual void f1(V4 *from, V4 *to);
};
struct S {
    unsigned char x0;
    char p1[3];
    float x4;
};
struct Tm { char p0[4]; float x4; char p8[8]; };
/* projectiles.cpp manager (constructor 801bb320): the emitter 801b0f8c of the group at +0xac4, whose slot +0x0c is Hit */
struct Projectiles {
    char p0[0xad4];
    VO xad4;
    VO *Emitter() { return &xad4; }
    void Hit(V4 *from, V4 *to) { Emitter()->f1(from, to); }
};
extern "C" {
extern Projectiles D_803c76ec;
extern char D_803d6c24[];
extern Tm D_80360434;
extern Grid *sda_m7538;
double atan2(double, double);
double cos(double);
double sin(double);
unsigned char Grid_RayNearestHit(Grid *, V4 *, V4 *, float, Hit *, int, void *);
void Beam_find_hit(V4 *out, S *, V4 *p, V4 *q, Unit **hit);
void Plasma_StartBeam(void *, V4 *, V4 *, V4 *);
void Plasma_UpdateBeam(void *, V4 *, V4 *, V4 *);
void Character_TakeBeamHit(Unit *, void *);
void Beam_update(S *s, void *a, V4 *eye, V4 *from, V4 *to);
}

inline int Round(float x) {
    int n;
    if (x >= 0.0f) n = (int)(0.5f + x);
    else n = (int)(x - 0.5f);
    return n;
}

inline float Wrap(float a) { return a - 6.2831855f * (float)Round(a / 6.2831855f); }

inline void RotY(V4 &v, float a) {
    float ox = v.x;
    float s = (float)cos(a);
    float c = (float)sin(a);
    v.x = v.x * s + v.z * c;
    v.z = ox * -c + v.z * s;
}

void Beam_update(S *s, void *a, V4 *eye, V4 *from, V4 *to) {
    Hit hit;
    V4 d = *to - *from;
    float heading = (float)atan2(d.x, d.z);
    float left = 1.5707964f + heading;
    float leftAng = Wrap(left);
    float rightAng = Wrap(heading - 1.5707964f);
    float backAng = Wrap(1.5707964f + left);

    V4 p0(0.0f, 0.0f, 1.25f);
    V4 p1(p0);
    V4 back(0.0f, 0.0f, 0.5f);
    RotY(p0, leftAng);
    RotY(p1, rightAng);
    RotY(back, backAng);
    p0 += *from + back;
    p1 += *from + back;

    Unit *unit = 0;
    V4 end(*to);
    D_803c76ec.Hit(eye, &end);
    d = *to - *eye;
    if (Grid_RayNearestHit(sda_m7538, eye, &d, 0.0f, &hit, 1, 0)) end = hit.pos;
    V4 stop;
    Beam_find_hit(&stop, s, from, &end, &unit);
    end = stop;

    if (s->x0 == 0) {
        s->x0 = 1;
        Plasma_StartBeam(D_803d6c24, &p0, &p1, &end);
        s->x4 = -1.0f;
    } else {
        Plasma_UpdateBeam(D_803d6c24, &p0, &p1, &end);
    }
    if (s->x4 <= 0.0f) {
        if (unit != 0) Character_TakeBeamHit(unit, a);
    } else {
        s->x4 -= D_80360434.x4;
    }
}
