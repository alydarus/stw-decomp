/* 8017fec0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8017fec0 */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
typedef struct E {
    char p0[0x48]; f32 x48, x4c, x50; char p54[4]; int x58; f32 x5c; char p60[4]; f32 x64;
    char p68[0x78 - 0x68]; struct O *x78; char p7c[0x82 - 0x7c]; short x82; unsigned int x84;
} E;
typedef struct EH { E *x0; f32 x4; } EH;
typedef struct N { unsigned int x0; char p4[4]; struct N *x8; } N;
typedef struct D { N *x0; char p4[4]; u8 x8; char p9; u8 xa; char pb[5]; int x10; f32 x14, x18, x1c, x20, x24, x28; } D;
typedef struct O { unsigned int x0; D *x4; u8 f : 1; u8 r : 7; char p9[3]; EH *xc; } O;
extern u8 sda_m6cbd;
extern f32 sda2_m5760;
extern int sda_m6630;
extern int fn_802060e0(int *);
extern int fn_80206120(int *, int);
extern f32 fn_80206100(int *);
extern EH *fn_8015f490(f32);
extern void fn_802647ec(E *);
extern void fn_8026488c(E *, unsigned int);
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
static inline u8 chance(u8 v) {
    if (v == 100) return 1;
    if (v >= fn_802060e0(&sda_m6630)) return 1;
    return 0;
}
static inline unsigned int nth(N *p, int n) {
    int i;
    for (i = 0; p; p = p->x8, i++) {
        if (i == n) return p->x0;
    }
    return 0;
}
static inline u8 same(E *e, O *o, unsigned int id) {
    u8 r = 0;
    if (o == e->x78 && id == e->x84) r = 1;
    return r;
}
void fn_8017fec0(O *o) {
    if (!sda_m6cbd) return;
    if (!o->x4) return;
    if (chance(o->x4->xa)) {
        D *d = o->x4;
        E *e = 0;
        f32 sc;
        int n;
        u8 created;
        sc = d->x14;
        n = fn_80206120(&sda_m6630, d->x8 - 1);
        o->x0 = nth(d->x0, n);
        if (o->xc) {
            if (!same(o->xc->x0, o, o->x0)) {
                o->xc = fn_8015f490(sc);
                created = 1;
            } else {
                created = 0;
            }
            if (o->xc) e = o->xc->x0;
        } else {
            created = 1;
            o->xc = fn_8015f490(sc);
            if (o->xc) e = o->xc->x0;
        }
        if (e) {
            o->xc->x4 = sc;
            if (created) {
                f32 s, c, x, t;
                if (o->x4->x18 == sda2_m5760 && o->x4->x1c == sda2_m5760) {
                    e->x64 = sda2_m5760;
                } else {
                    t = o->x4->x1c - o->x4->x18;
                    t *= fn_80206100(&sda_m6630);
                    e->x64 = o->x4->x18 + t;
                }
                if (o->x4->x20 == sda2_m5760) {
                    e->x5c = o->x4->x24;
                    fn_802647ec(e);
                } else {
                    t = o->x4->x24 - o->x4->x20;
                    t *= fn_80206100(&sda_m6630);
                    e->x5c = o->x4->x20 + t;
                    fn_802647ec(e);
                }
                e->x58 = o->x4->x10;
                fn_802647ec(e);
                s = fn_802d17a8(0.0);
                c = fn_802d1d10(0.0);
                e->x48 = c;
                e->x4c = 0.0f;
                e->x50 = s;
                x = o->x4->x28;
                e->x82 = x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f);
            }
            e->x84 = o->x0;
            e->x78 = o;
            fn_8026488c(e, e->x84);
        }
    }
    o->f = 1;
}
