/* 800969d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800969d8 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct T { int x0; int x4; };
struct G { char pad[8]; T *x8; };
struct H { char pad[0xd4]; int xd4; };
struct P { char pad[0x18c]; int x18c; char p2[0x233 - 0x190]; u8 x233; char p3[0xe40 - 0x234]; char xe40[4]; };
struct O { char pad[0x4d]; u8 x4d; char p1[0x5c - 0x4e]; T *x5c; char p2[0x68 - 0x60]; T *x68; char x6c[0x284 - 0x6c]; char x284[0x49c - 0x284]; char x49c[0x6b4 - 0x49c]; char x6b4[0xae4 - 0x6b4]; P *xae4[6]; u8 xafc; };
extern G *sda_m72d8;
extern T *sda_m72d4;
extern H *sda_m62a8;
extern "C" {
void fn_800845c0(int, int);
void fn_800e1fa8(void *, int);
void fn_8020a9b8(void *, int, int, int);
void fn_8020b398(void *, int, int, int, int);
}
static inline void bind(T *t) { if (t) fn_800845c0(t->x0, t->x4); }
extern "C" void fn_800969d8(O *o) {
    P *p;
    int i;
    if (o->xafc) {
        for (i = 0; i < 5; i++) {
            p = o->xae4[i];
            if (p && (p->x233 >> 2 & 1)) {
                if (o->x4d) {
                    bind(sda_m72d8->x8);
                } else {
                    bind(o->x5c);
                }
                fn_800e1fa8(p->xe40, 0);
                fn_8020a9b8(o->x6c, p->x18c, 1, 0);
                fn_8020a9b8(o->x49c, p->x18c, 1, 0);
                if (!o->x4d) bind(o->x68);
                fn_8020a9b8(o->x284, p->x18c, 1, 0);
                fn_8020a9b8(o->x6b4, p->x18c, 1, 0);
                if (!o->x4d) {
                    u32 a = i == 0 ? 0xff : 0x80;
                    bind(sda_m72d4);
                    bind(o->x5c);
                    a = a * 0xff >> 7;
                    fn_8020b398(o->x49c, p->x18c, a, 1, 0);
                    bind(o->x68);
                    fn_8020b398(o->x6b4, p->x18c, a, 1, 0);
                    if (i == 0) {
                        static int s = 1000;
                        int n = sda_m62a8->xd4;
                        sda_m62a8->xd4 = 0;
                        while (n > 0) {
                            u32 v = n; if ((u32)n > 0xff) v = 0xff;
                            fn_8020b398(o->x6b4, p->x18c, v * 0xff >> 7, 1, 0);
                            n -= 0xff;
                        }
                    }
                }
            }
        }
    }
}
