/* 8027e7c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadonDecay_Start */
/* ORIGINAL READS UNSET VALUE: f4 at 8027e9f0: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"


/* 8027e7c4: bone-chain point sampler (PACE1217r). For each table list entry j: p0 = bone(j) mtx * point j, p1 = bone(j+1) mtx * point j+1,
   step s = (p1 - p0) / sda_m7b18, emit 4 (first segment) or 3 points into o->pts. Mtx*point and V3 / float are the M44/V3 operators of
   the clean sibling 802746f4 (ctor args evaluated z, y, x = the DOL order). p1 - p0 is an object in
   memory in the DOL: its x y z are stored at 8(r1) 0xc(r1) 0x10(r1) (8027e9a4 8027e9a8 8027e998) and never read again.
   pts[].w is not a parameter: 8027f0b0, the only caller, leaves f4 alone. */
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} };
#define SHARED_OWN_V3
#include "include/shared/character.h"
static inline V3 operator*(const M44 &m, const V3 &v) {
    return V3(v.x * m.m[0][0] + v.y * m.m[0][1] + v.z * m.m[0][2] + m.m[0][3],
              v.x * m.m[1][0] + v.y * m.m[1][1] + v.z * m.m[1][2] + m.m[1][3],
              v.x * m.m[2][0] + v.y * m.m[2][1] + v.z * m.m[2][2] + m.m[2][3]);
}
typedef struct Skeleton { char p[4]; int x4; char p8[0x624 - 8]; u8 x624[0x23]; } Skeleton;
typedef struct { int b; V3 p; char p10[4]; } R;
typedef struct { char p[8]; R **x8; } Tb;
template <class T, int N> struct Array { T v[N]; T &operator[](int i) { return v[i]; } };   /* as in sibling 8027f710 */
typedef struct { V4 pts[0x110]; int x1100; float x1104; char p1108[8]; int x1110; Array<int, 32> x1114; char p1194[8]; Character *x119c; } O;
extern Tb *sda_m7b20[2];
/* 4.0, a stored value and not a number in the code: the DOL loads it through r13 (8027e844) and divides 1.0 by it at run time */
extern float sda_m7b18;
extern void *sda_m6a54;
static inline V3 operator-(const V3 &a, const V3 &b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V3 operator/(const V3 &a, float d) { float k = 1.0f / d; return V3(a.x * k, a.y * k, a.z * k); }
static inline M44 *bone(Skeleton *sk, M44 *base, int idx) {
    u8 b;
    if (sk == 0) {
        b = 0;
    } else {
        signed char c = idx;
        b = c;
        if (c < 0x23) b = sk->x624[c];
        if (b >= sk->x4) b = sk->x624[0];
    }
    return &base[(signed char)b];
}
extern "C" void LadonDecay_Start(O *o, int k, Character *a, float f);
extern "C" void SpriteEffectsManager_ClearHandle(void *, int *);
void LadonDecay_Start(O *o, int k, Character *a, float f) {
    float w;    /* ORIGINAL READS UNSET VALUE: never written, no caller sets the register the DOL stores here */
    Skeleton *sk;
    R *e;
    M44 *base;
    int i, j, nb;
    o->x1100 = k;
    base = a->anim.bone_matrices;
    o->x1104 = f;
    sk = a->anim.skeleton;
    o->x119c = a;
    o->x1110 = 0;
    for (i = 0; (e = sda_m7b20[o->x1100]->x8[i]) != 0; i++) {
        for (j = 0; (nb = e[j + 1].b) != -1; j++) {
            R *r = &e[j];
            M44 *m = bone(sk, base, r->b);
            int n, c;
            M44 *m1;
            V3 p0 = *m * r->p;
            m1 = bone(sk, base, nb);
            V3 p1 = *m1 * r[1].p;
            const V3 &d = p1 - p0;
            V3 s = d / sda_m7b18;
            n = 4;
            if (j != 0) {
                p0.x += s.x;
                p0.y += s.y;
                p0.z += s.z;
                n = 3;
            }
            for (c = 0; c < n; c++) {
                V4 *p = &o->pts[o->x1110];
                p->x = p0.x; p0.x += s.x;
                p->y = p0.y; p0.y += s.y;
                p->z = p0.z; p0.z += s.z;
                p->w = w;
                o->x1110++;
            }
        }
    }
    for (i = 0; i < 32; i++) SpriteEffectsManager_ClearHandle(sda_m6a54, &o->x1114[i]);
}
