/* 8002d1ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8002d1ac */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { struct F8 f; char p[0xb]; } TE;
typedef struct { char p[0x24c]; struct F8 f24c; } A;
typedef struct { int *x0; int x4; } E;
typedef struct { E *x0; char p4[0x18 - 4]; char x18[4]; } Q;
typedef struct { char p[0xc4]; int xc4; } X;
typedef struct { char p[0x20]; A *x20; char p24[0x54 - 0x24]; int x54; Q *x58; } O;
extern TE D_80385970[];
extern TE D_80385940[];
extern char D_803af484[];
extern u8 fn_8007964c(int);
extern X *fn_80054a08(A *, char *, float);
extern int fn_8015b00c(A *);
extern void fn_80204340(char *, int, A *);
extern void fn_8001f110(struct F8 *, X *, int, int);
static inline u8 ok(Q *q) {
    u8 r;
    E *e = q->x0;
    if (e->x4 >= 0) {
        int k = *e->x0;
        r = 0;
        if (D_80385970[k].f.a5 && !D_80385940[k].f.a5) r = 1;
    } else {
        r = 0;
    }
    return r;
}
u8 fn_8002d1ac(O *o) {
    X *x;
    int snd;
    Q *q;
    if (o->x20->f24c.a1) {
        if (!fn_8007964c(*(int *)**(int ***)o->x58)) {
            q = o->x58;
            if (ok(q)) {
                snd = 0x40;
                x = fn_80054a08(o->x20, q->x18, 10.0f);
                if (x) {
                    if (x->xc4 == 0x15) snd = 0x4b;
                    switch (fn_8015b00c(o->x20)) {
                    case 5:
                        if (snd != 0x4b) fn_80204340(D_803af484, 0x14, o->x20);
                        break;
                    default:
                        fn_80204340(D_803af484, 0x13, o->x20);
                        break;
                    }
                    fn_8001f110(&o->x20->f24c, x, snd, 0);
                    o->x54 = 4;
                    return 1;
                }
            }
        }
    }
    return 0;
}
