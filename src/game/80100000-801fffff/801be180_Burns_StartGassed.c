/* 801be180 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Burns_StartGassed; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* E is the Burn and M the Burns of 801bda40 / 801bde3c (170 entries, then count). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct H8 { u8 h : 4, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
typedef struct P { char p0[0x239]; struct F8 flags239; } P;
typedef struct E { P *who; int by; float start; float end; float lit; int sound; short screamIn; struct H8 flags; char p1b; int over; char p20[0x10]; } E;
typedef struct M { E e[170]; s8 n; char p1fe1[3]; int silent; } M;
extern float D_80360434[];
#define F(T, off) (*(T *)((char *)m + m->n * 0x30 + off))
extern char *sda_m69c0;
extern void Burns_Extinguish(M *, P *);
extern int fn_8024a568(void *, P *);
void Burns_StartGassed(M *m, P *p, short s, float f, int c) {
    int k = 21.0f + s;
    int i;
    if (p->flags239.a6) Burns_Extinguish(m, p);
    if (p->flags239.a7) {
        for (i = 0; i < m->n; i++) {
            E *e = &m->e[i];
            if (e->over == 1 && e->who == p) {
                if (f + D_80360434[0] > e->end) {
                    e->end = f + D_80360434[0];
                    e->start = D_80360434[0];
                    e->by = c;
                }
                return;
            }
        }
        return;
    }
    F(int, 0x14) = fn_8024a568(sda_m69c0 + 0xc4, p);
    if (F(int, 0x14) == -1) m->silent++;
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
    p->flags239.a7 = 1;
}
