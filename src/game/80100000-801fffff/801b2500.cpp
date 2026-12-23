/* 801b2500 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b2500 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { float x, y, z; } V3;
typedef struct H H;
typedef struct { void *x0; char p4[0x78 - 4]; H *x78; char p7c[0x82 - 0x7c]; u16 x82; u32 x84; } R;
struct H { u32 x0; void *x4; u8 b80 : 1; u8 r8 : 7; R **xc; };
typedef struct { char p[0x14]; float x14; char p18[4]; float x1c; char p20[0xc0-0x20]; struct GX *xc0; char pc4[0x5fd-0xc4]; u8 x5fd; u8 x5fe; } P44;
struct O;
struct P40 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual P44 *g();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void f(O *);
};
struct V4;
typedef struct O O;
struct O {
    float x0; float x4; float x8; float xc; float x10; float x14; float x18; char p1c[4]; float x20; float x24; float x28; float x2c; O *x30; O *x34; char p38[0x40 - 0x38]; P40 *x40; P44 *x44; char p48[0x4c - 0x48];
    H x4c; H *x5c; int x60;
    u8 b80 : 1; u8 b40 : 1; u8 r64 : 3; u8 b4 : 1; u8 r64b : 2;
    char p65[0x68 - 0x65]; int x68; char p6c[0x70 - 0x6c]; int x70; s8 x74;
};
typedef struct { char p0[0x34]; O *x14; O *x18; int x1c; char p40[0x58 - 0x40]; char x58[0x14]; char x6c[4]; } M;
extern char D_8038d9e0[];
extern int sda13_m6a54;
extern int sda13_m6948;
extern int sda13_m7538;
extern char *sda13_m69c0;
void fn_802237a8(void *, O *, int);
extern "C" {
u8 neg_minus_one(int, int);
void fn_80194014(int, int *, int);
void fn_800e0794(void *, s8);
u8 fn_80264810(R *);
void fn_8018109c(H *);
void fn_8015a14c(int, O *, int);
void fn_800714f0(int, O *, int, V3 *, float, int, int, int);
}
static inline u8 Valid(H *h) {
    u8 ok;
    if (!h->b80) {
        ok = 0;
    } else if (h->xc) {
        R *r = *h->xc;
        u32 id = h->x0;
        ok = 0;
        if (h == r->x78 && id == r->x84) {
            if (r->x82 != 0 || (r->x0 != 0 && fn_80264810(r))) ok = 1;
        }
    } else {
        ok = 0;
    }
    return ok;
}
static inline u8 Is34(int s) {
    u8 r = 0;
    if (s == 3 || s == 4) r = 1;
    return r;
}
struct V4 {
    float x, y, z, w;
    V4() {}
    V4(float X, float Y, float Z) { x = X; y = Y; z = Z; }
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
};
struct GX { char p0[0x1a]; s16 x1a; char p1c[4]; int x20; char p24[0x80 - 0x24]; char x80[4]; };
typedef struct { V4 pos; char p10[8]; s16 x18; char p1a[2]; u32 x1c; } Out;
typedef struct { char p0[0x10]; u8 x10; char p11[0x20 - 0x11]; } Ent;
typedef struct { Ent *p; u32 n; } Arr;
extern Arr sda13_m70d8;
struct Q;
struct Q {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();
    virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39();
    virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49();
    virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59();
    virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69();
    virtual void d70(); virtual void d71(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79();
    virtual void d80();
    virtual u8 h(P40 *, int, int, O *);
};
extern "C" {
u8 fn_800876a8(int, float *, V4 *, Out *, int, float);
void fn_80221e24(char *, O *);
void fn_80221bcc(char *, O *);
void fn_80221b38(char *, O *);
void fn_80221cac(char *, O *);
int fn_80194e68(int, O *, int);
void fn_80071978(int, O *, float *);
Q *fn_8006ea44(int, O *, int);
void fn_801ee68c(void *, float *, int, V4 *);
void fn_801edaac(GX *, int);
}
static inline u8 Get(Arr *a, int i) {
    u8 r;
    if ((u32)i >= a->n) r = 0;
    else r = ((u8 *)a->p)[i * 0x20 + 0x10];
    return r;
}
#define SCORE(o) if (o->x44 && o->x40->g()) { P44 *q = o->x44; P44 *r = o->x40->g(); float dx, dz, dx2, dz2; dz = r->x14 - q->x14; dz2 = r->x14 - o->x0; dx = r->x1c - q->x1c; dx2 = r->x1c - o->x8; if (dz * dz + dx * dx >= dz2 * dz2 + dx2 * dx2) r->x5fe++; }
static inline void Score(O *o) {
    if (o->x44 && o->x40->g()) {
        P44 *q = o->x44;
        P44 *r = o->x40->g();
        float dx, dz, dx2, dz2;
        dz = r->x14 - q->x14;
        dz2 = r->x14 - o->x0;
        dx = r->x1c - q->x1c;
        dx2 = r->x1c - o->x8;
        if (dz * dz + dx * dx >= dz2 * dz2 + dx2 * dx2) r->x5fe++;
    }
}
static inline void Drop(O *o) {
    if (o->x4c.x4 && Valid(&o->x4c)) fn_8018109c(&o->x4c);
    if (o->x5c && o->x5c->x4 && Valid(o->x5c)) fn_8018109c(o->x5c);
    o->b4 = 0;
}
extern "C" void fn_801b2500(O *o, int w) {
    float f;
    V4 d;
    V4 t;
    Out out;
    d = V4(o->x0 - o->x20, o->x4 - o->x24, o->x8 - o->x28);
    if (fn_800876a8(w, &o->x20, &d, &out, 1, 0.0f)) {
        Drop(o);
        o->x68 = 4;
        if (o->b80) {
            if (neg_minus_one(sda13_m6a54, o->x70)) fn_80194014(sda13_m6a54, &o->x70, 1);
            fn_80221e24(sda13_m69c0, o);
        }
        o->x0 = out.pos.x;
        o->x4 = out.pos.y;
        o->x8 = out.pos.z;
        o->xc = out.pos.w;
        if (o->x60 == 1) {
            switch (out.x1c) {
            case 0:
            case 6:
                fn_80221bcc(sda13_m69c0, o);
                fn_8015a14c(0, o, 3);
                o->x68 = 7;
                break;
            case 1:
            case 7:
                fn_80221b38(sda13_m69c0, o);
                fn_8015a14c(0, o, 4);
                break;
            case 2:
            case 8:
                fn_80221cac(sda13_m69c0, o);
                fn_8015a14c(0, o, 2);
                o->x68 = 7;
                break;
            case 3:
            case 4:
            case 9:
                fn_80221bcc(sda13_m69c0, o);
                fn_8015a14c(0, o, 5);
                break;
            case 10:
                fn_80221bcc(sda13_m69c0, o);
                fn_8015a14c(0, o, 5);
                o->x68 = 7;
                break;
            case 12:
                o->x68 = 0;
                *(V4 *)&o->x0 = *(V4 *)&o->x20 + d;
                o->b80 = 1;
                if (o->x70 == -1) o->x70 = fn_80194e68(sda13_m6a54, o, 2);
                break;
            case 13:
                o->x68 = 0;
                *(V4 *)&o->x0 = *(V4 *)&o->x20 + d;
                o->x18 = 0.0f;
                o->x14 = 0.0f;
                o->x10 = 0.0f;
                break;
            }
        }
        if (Get(&sda13_m70d8, out.x18)) o->x68 = 7;
        if (o->x44 && Is34(o->x68) && o->x40->g()) {
            P44 *q = o->x44;
            P44 *r = o->x40->g();
            float dx, dz, dx2, dz2;
            dz = r->x14 - q->x14;
            dz2 = r->x14 - o->x0;
            dx = r->x1c - q->x1c;
            dx2 = r->x1c - o->x8;
            if (dz * dz + dx * dx >= dz2 * dz2 + dx2 * dx2) r->x5fe++;
        }
    }
    if (o->x68 == 0) {
        fn_80071978(sda13_m7538, o, &f);
        if (o->x4 < f) {
            o->x68 = 3;
            o->x4 = f;
            SCORE(o);
        }
    }
    if (o->x68 == 0) {
        Q *p = fn_8006ea44(w, o, o->b80);
        if (p) {
            if (p->h(o->x40, 1, o->b80, o)) o->x68 = 7;
            SCORE(o);
        }
    } else {
        Drop(o);
    }
    if (o->x68 != 0 && o->b40) {
        GX *g;
        P44 *pp = o->x40->g();
        t = V4(o->x20 - o->x0, o->x24 - o->x4, o->x28 - o->x8);
        g = pp->xc0;
        if (g->x1a >= 100) {
            fn_801ee68c(g->x80, &o->x20, g->x20, &t);
            fn_801edaac(g, 100);
        }
    }
}
