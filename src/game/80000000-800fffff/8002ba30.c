/* 8002ba30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8002ba30 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { F8 f; char p[11]; } T;
typedef struct E { char p[0xc0]; int xc0; char pc4[0x24c - 0xc4]; F8 f24c; F8 f24d; char p24e[0x254 - 0x24e]; int x254;
    char p258[0x5f4 - 0x258]; int x5f4; } E;
typedef struct Q { int *x0; int x4; } Q;
typedef struct S { char p[0x20]; E *x20; char p24[0x58 - 0x24]; Q **x58; F8 f5c; char p5d[0x64 - 0x5d]; char x64[4]; } S;
extern T D_80385940[];
extern T D_80385970[];
extern char D_803af484[];
extern void *sda_m6d84;
extern float sda2_m7cc0;
extern float sda2_m7cf8;
extern u8 fn_80079538(int);
extern u8 fn_801ede04(int);
extern void *fn_800543cc(E *, void *, int, int, int, float);
extern void fn_8001fb64(F8 *, void *);
extern int fn_8015b00c(E *);
extern void StartCentre__13WeaponReverbsFi(void *, int);
extern void StartRadius__13WeaponReverbsFi(void *, int);
extern void fn_80204340(char *, int, E *);
extern void fn_8001faf4(F8 *, float);
extern void fn_8001fa84(F8 *, float);
static inline u8 chkA(Q **p) {
    u8 r;

    if ((*p)->x4 >= 0) {
        int i = *(*p)->x0;
        r = 0;
        if (D_80385970[i].f.a7 && !D_80385940[i].f.a7) r = 1;
    } else {
        r = 0;
    }
    return r;
}
static inline u8 chkB(Q **p) {
    u8 r;

    if ((*p)->x4 >= 0) {
        int i = *(*p)->x0;
        r = 0;
        if (D_80385970[i].f.a6 && D_80385940[i].f.a6) r = 1;
    } else {
        r = 0;
    }
    return r;
}
u8 fn_8002ba30(S *s) {
    u8 f = 0;
    E *e = s->x20;
    void *h;
    if (e->x254 == 0x20 || e->x254 == 0x2b) f = 1;
    if (e->f24c.a1 || f) {
        if (s->f5c.a0) return 0;
        if (fn_80079538(*(*s->x58)->x0) && fn_801ede04(s->x20->xc0)) {
            if (chkA(s->x58)) {
                h = fn_800543cc(s->x20, s->x64, 1, 0, 0, sda2_m7cc0);
                if (h) {
                    void *m;
                    if (f) {
                        E *t = s->x20;
                        t->f24c.a1 = 1;
                        t->f24c.a4 = 1;
                        t->f24d.a3 = 1;
                    }
                    fn_8001fb64(&s->x20->f24c, h);
                                        if ((m = sda_m6d84) != 0) StartCentre__13WeaponReverbsFi(m, fn_8015b00c(s->x20));
                    switch (fn_8015b00c(s->x20)) {
                    case 1:
                        fn_80204340(D_803af484, 0x1e, s->x20);
                        fn_80204340(D_803af484, 0x1f, s->x20);
                        break;
                    case 2:
                        fn_80204340(D_803af484, 0x26, s->x20);
                        fn_80204340(D_803af484, 0x27, s->x20);
                        break;
                    case 5:
                        fn_80204340(D_803af484, 0x2e, s->x20);
                        fn_80204340(D_803af484, 0x2f, s->x20);
                        break;
                    case 6:
                        fn_80204340(D_803af484, 0x36, s->x20);
                        fn_80204340(D_803af484, 0x37, s->x20);
                        break;
                    }
                    return 1;
                }
                return 0;
            }
            if (chkB(s->x58)) {
                void *m;
                        if ((m = sda_m6d84) != 0) StartRadius__13WeaponReverbsFi(m, fn_8015b00c(s->x20));
            switch (fn_8015b00c(s->x20)) {
            case 1:
                fn_80204340(D_803af484, 0x23, s->x20);
                fn_80204340(D_803af484, 0x24, s->x20);
                fn_80204340(D_803af484, 0x25, s->x20);
                break;
            case 2:
                fn_80204340(D_803af484, 0x2b, s->x20);
                fn_80204340(D_803af484, 0x2c, s->x20);
                fn_80204340(D_803af484, 0x2d, s->x20);
                break;
            case 5:
                fn_80204340(D_803af484, 0x33, s->x20);
                fn_80204340(D_803af484, 0x34, s->x20);
                fn_80204340(D_803af484, 0x35, s->x20);
                break;
            case 6:
                fn_80204340(D_803af484, 0x3b, s->x20);
                fn_80204340(D_803af484, 0x3c, s->x20);
                fn_80204340(D_803af484, 0x3d, s->x20);
                break;
            }
            if (f) {
                E *t = s->x20;
                t->f24c.a1 = 1;
                t->f24c.a4 = 1;
                t->f24d.a3 = 1;
            }
            e = s->x20;
            if (e->x5f4 == 3) fn_8001faf4(&e->f24c, sda2_m7cf8);
            else fn_8001fa84(&e->f24c, sda2_m7cf8);
            return 1;
            }
        }
    }
    return 0;
}
