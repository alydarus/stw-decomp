/* 8004965c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8004965c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x232]; u8 b232; } P;
typedef struct { char p[0x232]; signed char b232; } P2;
typedef struct { char p[0x24]; P2 *x24; char p28[4]; P *x2c; } R;
typedef struct { u8 b0; char p1[0x104 - 1]; R *x104; } Q;
typedef struct { char p[0xc4]; int xc4; char pc8[0x231 - 0xc8]; u8 b231; u8 b232; F8 f233; char p234; F8 f235; char p236[0x310 - 0x236]; char x310[0x548 - 0x310]; Q *x548; } E;
extern u32 D_8038ca98[];
extern void fn_800ab484(u32 *, int, int);
extern void fn_8012aa80(R *, int, int, int);
extern void fn_800a0dc8(char *);
static inline u32 tb(u8 i) { return D_8038ca98[i]; }
static inline u8 kind(int k) { u8 r = 0; switch (k) { case 1: case 0x43: case 0x44: case 0x45: case 0x27: case 0x26: case 0x3f: case 0x48: r = 1; } return r; }
void fn_8004965c(E *e, int t) {
    if (!e->f233.a3) {
        e->f233.a1 = 0;
        if (e->b232 != t) {
            e->b231 = e->b232;
            fn_800ab484(D_8038ca98, e->b232, (u8)t);
            e->b232 = t;
            { int k = e->xc4; if (k == 1) {} else if (k == 0x43) {} else if (k == 0x44) {} else if (k == 0x45) {} else if (k == 0x27) {} else if (k == 0x26) {} else if (k == 0x3f) {} else if (k == 0x48) {} else
                e->f235.a1 = tb(t) >> 1; }
            if (e->x548 != 0 && e->x548->b0 != 0) {
                R *r = e->x548->x104;
                if (r->x2c != 0 && !((1 << r->x2c->b232) & tb(r->x24->b232))) fn_8012aa80(r, 0, 1, 0);
            }
            fn_800a0dc8(e->x310);
        }
    }
}
