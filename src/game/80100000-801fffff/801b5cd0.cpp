/* 801b5cd0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b5cd0 */
//CPP
#include "match/ctx.h"


#include "match/ctx.h"



/* 801b67ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b5cd0 */

#include "match/ctx.h"



typedef unsigned char u8;

typedef signed char s8;

typedef unsigned short u16;

typedef unsigned int u32;

typedef struct { float x, y, z; } V3;

typedef struct H H;

typedef struct { void *x0; char p4[0x78 - 4]; H *x78; char p7c[0x82 - 0x7c]; u16 x82; u32 x84; } R;

struct H { u32 x0; void *x4; u8 b80 : 1; u8 r8 : 7; R **xc; };

typedef struct { char p[0x14]; float x14; char p18[4]; float x1c; char p20[0x5fd-0x20]; u8 x5fd; u8 x5fe; } P44;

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

    virtual int g();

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

typedef struct O O;

struct O {

    float x0; float x4; float x8; char p0[0x30-0xc]; O *x30; O *x34; char p38[0x40 - 0x38]; P40 *x40; P44 *x44; char p48[0x4c - 0x48];

    H x4c; H *x5c; char p60[0x64 - 0x60];

    u8 b80 : 1; u8 r64 : 4; u8 b4 : 1; u8 r64b : 2;

    char p65[0x68 - 0x65]; int x68; char p6c[0x70 - 0x6c]; int x70; s8 x74;

};

typedef struct { char p0[0x14]; O *x14; O *x18; int x1c; } M;

extern char D_8038d9e0[];

extern int sda13_m6a54;

extern int sda13_m6948;

extern int sda13_m7538;

extern char *sda13_m69c0;

extern "C" void fn_80223a84(void *, O *, float, int);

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

static inline void Rel(M *m, O *o, void *pool) {

    P44 *q;

    if (neg_minus_one(sda13_m6a54, o->x70)) fn_80194014(sda13_m6a54, &o->x70, 1);

    if (o->x74 != -1) {

        fn_800e0794(pool, o->x74);

        o->x74 = -1;

    }

    q = o->x44;

    if (q && q->x5fd) q->x5fd--;

    if (o->x34 == 0) {

        if (o->x30) {

            m->x18 = o->x30;

            m->x18->x34 = 0;

        } else {

            m->x18 = 0;

        }

    } else {

        o->x34->x30 = o->x30;

        if (o->x30) o->x30->x34 = o->x34;

    }

    if (o->x4c.x4 && Valid(&o->x4c)) fn_8018109c(&o->x4c);

    if (o->x5c && o->x5c->x4 && Valid(o->x5c)) fn_8018109c(o->x5c);

    o->b4 = 0;

    sda13_m6948--;

    o->x30 = m->x14;

    m->x14 = o;

    m->x1c--;

}

extern "C" void fn_801b5cd0(M *m) {

    void *pool;

    O *next;

    O *o;

    pool = D_8038d9e0 + 0x14;

    next = m->x18;

    while (next) {

        int st;

        o = next;

        next = o->x30;

        st = o->x68;

        if (Is34(st) || (u32)(st - 5) <= 1 || st == 7) {

            V3 v;

            Rel(m, o, pool);

            if (o->b80) {

                fn_8015a14c(10, o, 0);

                fn_80223a84(sda13_m69c0 + 0x188, o, (u8)(o->x68 == 3), 1);

                v.x = 2.0f;

                v.y = 2.0f;

                v.z = 2.0f;

                fn_800714f0(sda13_m7538, o, 500, &v, 10.0f, 1, o->x40->g(), 1);

            }

        } else if (st == 8) {

            if (o->x44) {

                if ((P44 *)o->x40->g()) {

                    P44 *q = o->x44;

                    P44 *a = (P44 *)o->x40->g();

                    float dx, dz, dx2, dz2;

                    dz = a->x1c - q->x1c;

                    dx = a->x14 - q->x14;

                    dx2 = a->x14 - o->x0;

                    dz2 = a->x1c - o->x8;

                    if (dx * dx + dz * dz >= dx2 * dx2 + dz2 * dz2) a->x5fe++;

                }

            }

            Rel(m, o, pool);

        }

    }

}

