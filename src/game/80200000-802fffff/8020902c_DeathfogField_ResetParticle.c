/* 8020902c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DeathfogField_ResetParticle */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct GXColor { u8 r, g, b, a; } GXColor;
typedef struct E { char p[0xc]; u32 xc; } E;
typedef struct M { u8 *x0; char p4[2]; u16 x6; } M;
typedef struct Q { float angle; float tilt; float radius; float wait; float step; float frac; u8 red; u8 green; u8 blue; u8 alpha; } Q;    /* as in 802096ac and 80209434 */
typedef struct O { char p[0x20]; char *sprites; } O;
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
            PageTable_RemoveUse(o->sprites + 0xc, m);
        }
        q->red = c.r;
        q->green = c.g;
        q->blue = c.b;
        q->alpha = c.a;
        q->wait = 10.0f * sda_m7528 * n;
        q->tilt = 6.2831855f * Rng_float(&sda_m6630);
        q->angle = 6.2831855f * Rng_float(&sda_m6630);
        q->radius = 10.0f;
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
            PageTable_RemoveUse(o->sprites + 0xc, m);
        }
        q->red = c.r;
        q->green = g;
        q->blue = c.b;
        q->alpha = c.a;
        q->wait = 1.5f * sda_m7528 * n;
        q->angle = 6.2831855f * Rng_float(&sda_m6630);
        q->step = 4.0f * (-1.0f + Rng_float(&sda_m6630));
        q->frac = 0.0f;
        q->radius = 6.0f;
    }
}
