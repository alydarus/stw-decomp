/* 801b6da8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b6da8 */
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
typedef struct VT { char p[0x11c]; void (*f)(void *, void *); } VT;
typedef struct { VT *vt; } P40;
typedef struct O O;
struct O {
    float x0; float x4; float x8; char p0[0x30-0xc]; O *x30; O *x34; char p38[0x40 - 0x38]; P40 *x40; P44 *x44; char p48[0x4c - 0x48];
    H x4c; H *x5c; char p60[0x64 - 0x60];
    u8 r64 : 5; u8 b4 : 1; u8 r64b : 2;
    char p65[0x68 - 0x65]; int x68; char p6c[0x70 - 0x6c]; int x70; s8 x74;
};
typedef struct { char p0[0x24]; O *x14; O *x18; int x1c; } M;
extern char D_8038d9e0[];
extern int sda13_m6a54;
extern int sda13_m6948;
extern int sda13_m7538;
extern char *sda13_m69c0;
void fn_80223a84(void *, O *, float, int);
u8 neg_minus_one(int, int);
void fn_80194014(int, int *, int);
void fn_800e0794(void *, s8);
u8 fn_80264810(R *);
void fn_8018109c(H *);
void fn_8015a14c(int, O *, int);
void fn_800714f0(int, O *, int, V3 *, float, int, int, int);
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
void fn_801b6da8(M *m) {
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
            fn_8015a14c(0x13, o, 0);
            fn_80223a84(sda13_m69c0 + 0x188, o, (u8)(o->x68 == 3), 1);
            v.x = 2.0f;
            v.y = 2.0f;
            v.z = 2.0f;
            fn_800714f0(sda13_m7538, o, 0x32, &v, 5.0f, 1, 0, 0);
        } else if (st == 8) {
            P44 *q = o->x44;
            if (q) {
                float dx, dx2, dz, dz2;
                dz = q->x1c - q->x1c;
                dz2 = q->x1c - o->x8;
                dx = q->x14 - q->x14;
                dx2 = q->x14 - o->x0;
                if (dx * dx + dz * dz >= dx2 * dx2 + dz2 * dz2) q->x5fe++;
            }
            Rel(m, o, pool);
        }
    }
}
