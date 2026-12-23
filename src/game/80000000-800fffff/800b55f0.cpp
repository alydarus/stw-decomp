/* 800b55f0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800b55f0 */
//CPP
#include "match/ctx.h"

// Starts the follow-up animation after 0xdf..0xe5, otherwise stops the looping one.
// All three parts of the matrix column are stored at 800b566c..800b5674 although only its y is tested.
typedef float f32;
typedef unsigned char u8;
struct V4 {
f32 x, y, z, w;
V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} V4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {} };
struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3(const V3 &o) : x(o.x), y(o.y), z(o.z) {}
};
struct BF {
u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1;
};
struct M {
    f32 m[3][4];
    V3 Column(int i) const { return V3(m[0][i], m[1][i], m[2][i]); }
};
struct B {
    char p0[0x24];
V4 x24;
char p34[0x44 - 0x34];
u8 x44;
char p45[0x50 - 0x45];
f32 x50;
    char p54[0xe0 - 0x54];
int xe0;
    char pe4[0x18c - 0xe4];
M *x18c;
char p190[4];
int x194;
f32 x198, x19c, x1a0, x1a4;
int x1a8, x1ac;
BF x1b0;
    char p1b1[0x233 - 0x1b1];
BF x233;
BF x234;
char p235;
BF x236;
char p237[0x240 - 0x237];
u8 x240;
};
struct S {
BF x0;
char p1[3];
B *x4;
char p8[8];
int x10;
};
extern "C" {
extern const f32 sda2_m6ab4, sda2_m6ac0, sda2_m6aa4;
void fn_8007b3ec(int *);
void FUN_800abb38(int *, int *);
u8 HasEnded__17Activity_8031C08CFv(S *);
double cos(double);
double sin(double);
}
static inline f32 FrameT(int n) {
    return sda2_m6aa4 * (f32)n;
}
static inline void SetAnim(B *b, int id, f32 speed, int loop, f32 start) {
    if (b->x1b0.a) fn_8007b3ec(&b->xe0);
    b->x1ac = id;
    b->x198 = speed;
    b->x19c = start;
    b->x194 = (int)(b->x198 / sda2_m6aa4);
    b->x1b0.a = loop;
    if (loop) {
        b->x1a0 = b->x198;
        b->x1a8 = b->x194 + 2;
        b->x1a4 = FrameT(b->x1a8) - b->x1a0;
    }
    FUN_800abb38(&b->xe0, &b->xe0);
}
extern "C" void fn_800b55f0(S *s, u8 a, u8 c) {
    f32 yaw, cs, speed;
    B *b = s->x4;
    if (b->x1ac >= 0xdf && b->x1ac <= 0xe5) {
        b->x234.a = 1;
        b->x240 = 0;
        b = s->x4;
        if (b->x18c->Column(2).y > 0.0f) {
            SetAnim(b, 0x9e, sda2_m6ab4, 1, sda2_m6ac0);
        } else {
            SetAnim(b, 0xa5, sda2_m6ab4, 1, sda2_m6ac0);
        }
        s->x10 = 0;
        s->x4->x233.h = 1;
        s->x4->x44 = 1;
        s->x4->x24 = V4(0.0f, 0.0f, 0.0f);   /* ORIGINAL READS UNSET VALUE: w is never set (DOL stfs f31 0x30(r3)) */
        s->x4->x236.f = 0;
        s->x4->x236.c = 1;
    } else {
        b->x236.c = 1;
        s->x4->x236.f = 1;
        if (a) {
            b = s->x4;
            b->x234.a = 1;
            b->x240 = 0;
            s->x10 = 0;
            b = s->x4;
            SetAnim(b, b->x1ac, b->x198, 0, sda2_m6ab4);
            if (!c) {
                yaw = s->x4->x50;
                cs = cos(yaw);
                f32 w;   /* ORIGINAL READS UNSET VALUE: never written, stored to x24.w (DOL stfs f29 0x30(r3)) */
                f32 sn = sin(yaw);
                V4 off(0.0f, 0.0f, -5.0f);
                s->x4->x24 = V4(off.x * cs + off.z * sn, off.y, off.x * -sn + off.z * cs, w);
            }
            s->x4->x233.h = 1;
            s->x4->x44 = 1;
        } else if (HasEnded__17Activity_8031C08CFv(s)) {
            s->x10 = 1;
            b = s->x4;
            b->x233.g = 1;
            b->x233.h = 0;
        } else {
            B *p = s->x4;
            speed = p->x198;
            SetAnim(p, p->x1ac, speed, 0, sda2_m6ab4);
            b = s->x4;
            b->x233.g = 1;
            b->x233.h = 0;
            s->x10 = 2;
        }
    }
}

