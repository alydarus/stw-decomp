/* 801be180 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801be180 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct H8 { u8 h : 4, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
typedef struct P { char p0[0x239]; struct F8 x239; } P;
typedef struct E { P *x0; int x4; float x8; float xc; float x10; int x14; short x18; struct H8 x1a; char p1b; int x1c; char p20[0x10]; } E;
typedef struct M { E e[170]; s8 n; char p1fe1[3]; int x1fe4; } M;
extern float D_80360434[];
#define F(T, off) (*(T *)((char *)m + m->n * 0x30 + off))
extern char *sda_m69c0;
extern void fn_801bdeac(M *, P *);
extern int fn_8024a568(void *, P *);
void fn_801be180(M *m, P *p, short s, float f, int c) {
    int k = 21.0f + s;
    int i;
    if (p->x239.a6) fn_801bdeac(m, p);
    if (p->x239.a7) {
        for (i = 0; i < m->n; i++) {
            E *e = &m->e[i];
            if (e->x1c == 1 && e->x0 == p) {
                if (f + D_80360434[0] > e->xc) {
                    e->xc = f + D_80360434[0];
                    e->x8 = D_80360434[0];
                    e->x4 = c;
                }
                return;
            }
        }
        return;
    }
    F(int, 0x14) = fn_8024a568(sda_m69c0 + 0xc4, p);
    if (F(int, 0x14) == -1) m->x1fe4++;
    F(P *, 0x0) = p;
    F(float, 0x10) = D_80360434[0];
    F(float, 0xc) = f + D_80360434[0];
    F(float, 0x8) = D_80360434[0];
    F(short, 0x18) = k;
    F(int, 0x4) = c;
    ((struct H8 *)((char *)m + m->n * 0x30 + 0x1a))->b4 = 1;
    ((struct H8 *)((char *)m + m->n * 0x30 + 0x1a))->h = 0;
    F(int, 0x1c) = 1;
    ((struct H8 *)((char *)m + m->n * 0x30 + 0x1a))->b5 = 1;
    m->n++;
    p->x239.a7 = 1;
}
