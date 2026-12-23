/* 80029ca0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func f__1AFv */
//CPP
#include "match/ctx.h"

// variant 2: float dy;     float dz;     fl
// variant 5: dz = m->m[11] - o->v.z;     dy / d.x = v.m[0] - dx;     d.y = v
#include "match/G2/act3.h"
struct M44 { float m[16]; };
struct Sk { int x0; int n; char p[0x624 - 8]; unsigned char map[0x23]; };
extern M44 gIdent;
extern int gBone[];
extern "C" void WeaponVolume_world_points(void *, int, M44 *, M44 *);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline M44 *bone(Owner *o, int id) {
    Sk *sk = (Sk *)o->x188;
    unsigned char b;
    signed char c;
    if (!sk) return &gIdent;
    c = id;
    b = c;
    if (c < 0x23) b = sk->map[c];
    if (b >= sk->n) b = sk->map[0];
    return (M44 *)(o->x18c + b * 0x40);
}
struct A_80029ca0 : Activity {
    char p10[0x10]; Owner *x20; unsigned int x24; float x28; int x2c; signed char x30;
    void set(V4 *);
    void f();
    bool valid() { if (x20 == 0) return false; if (x24 != *(unsigned short *)((char *)x20 + 6)) { x20 = 0; return false; } return true; }
};
void A_80029ca0::f() {
    if (!valid() || *(int *)((char *)x20 + 0x254) != 0xb7) {
        bf().b2 = 1;
        bf().b1 = 1;
        loop(owner, 0x1a);
        x2c = 2;
        owner->f233.b6 = 1;
        owner->f233.b7 = 0;
        owner->f236.b2 = 1;
        owner->f5d0.b3 = 0;
        owner->f234.b0 = 0;
    }
    switch (x2c) {
    case 0:
        if (*(int *)((char *)x20 + 0x254) != 0xb7) {
            bf().b2 = 1;
            bf().b1 = 1;
            loop(owner, 0x1a);
            x2c = 2;
        }
        break;
    case 1: {
        V4 d;
        M44 v;
        {
            Owner *t = x20;
            int k = x30;
            WeaponVolume_world_points((char *)t + 0x5f4, k, &v, bone(t, gBone[k]));
        }
        {
            Owner *o = owner;
            M44 *m = bone(o, 0);
            float dy;
    float dz;
    float dx;
            dz = m->m[11] - o->v.z;
    dy = m->m[7] - o->v.y;
    dx = m->m[3] - o->v.x;
            d.x = v.m[0] - dx;
    d.y = v.m[1] - dy;
    d.z = v.m[2] - dz;
        }
        set(&d);
        {
            float a = wrap(x28 + x20->x50, 6.2831855f);
            Owner *q = owner;
            if (q->x50 != a) q->x1c4 = 1;
            q->x50 = a;
        }
        break;
    }
    }
}


