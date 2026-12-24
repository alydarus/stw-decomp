/* 8020902c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DeathfogField_ResetParticle */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct GXColor { u8 r, g, b, a; } GXColor;
typedef struct E { char p[0xc]; u32 xc; } E;
typedef struct M { u8 *x0; char p4[2]; u16 x6; } M;
typedef struct Q { float x0; float x4; float x8; float xc; float x10; float x14; u8 x18; u8 x19; u8 x1a; u8 x1b; } Q;
typedef struct O { char p[0x20]; char *x20; } O;
extern int sda_m6630;
extern float sda_m7528;
extern int Rng_range(int *, int, int);
extern float Rng_float(int *);
extern void PageTable_RemoveUse(void *, M *);
void DeathfogField_ResetParticle(O *o, M *m, Q *q, int n, u8 flag) {
    if (flag) {
        GXColor c = {0xff, 0xff, 0xff, 0};
        u8 *p = m->x0 + m->x6 * 4;
        E *e;
        p[0x140] = c.r;
        p[0x141] = c.g;
        p[0x142] = c.b;
        p[0x143] = c.a;
        m->x0[m->x6 + 0x180] = Rng_range(&sda_m6630, 0, 0xff);
        e = (E *)(m->x0 + m->x6 * 16);
        if (e->xc != 0xffffffff) {
            e->xc = -1;
            PageTable_RemoveUse(o->x20 + 0xc, m);
        }
        q->x18 = c.r;
        q->x19 = c.g;
        q->x1a = c.b;
        q->x1b = c.a;
        q->xc = 10.0f * sda_m7528 * n;
        q->x4 = 6.2831855f * Rng_float(&sda_m6630);
        q->x0 = 6.2831855f * Rng_float(&sda_m6630);
        q->x8 = 10.0f;
    } else {
        GXColor c = {0x28, 0, 0x50, 0};
        u8 *p;
        E *e;
        u8 g = Rng_range(&sda_m6630, 0, 4);
        p = m->x0 + m->x6 * 4;
        p[0x140] = c.r;
        p[0x141] = g;
        c.g = g;
        p[0x142] = c.b;
        p[0x143] = c.a;
        m->x0[m->x6 + 0x180] = Rng_range(&sda_m6630, 0, 0xff);
        e = (E *)(m->x0 + m->x6 * 16);
        if (e->xc != 0xffffffff) {
            e->xc = -1;
            PageTable_RemoveUse(o->x20 + 0xc, m);
        }
        q->x18 = c.r;
        q->x19 = g;
        q->x1a = c.b;
        q->x1b = c.a;
        q->xc = 1.5f * sda_m7528 * n;
        q->x0 = 6.2831855f * Rng_float(&sda_m6630);
        q->x10 = 4.0f * (-1.0f + Rng_float(&sda_m6630));
        q->x14 = 0.0f;
        q->x8 = 6.0f;
    }
}
