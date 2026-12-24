/* 802447d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DirtPlumeEffect_HideQuads */
#include "match/ctx.h"
typedef unsigned char u8; typedef unsigned short u16;
typedef struct { u8 r, g, b, a; } C;
extern C sda2_m35f0;
typedef struct { char *base; char p[2]; u16 h; } E;
typedef struct { char p[0x114]; E *tab[16]; } O;
void DirtPlumeEffect_HideQuads(O *o) {
    int i;
    C c = sda2_m35f0;
    for (i = 0; i < 16; i++) {
        E *e = o->tab[i];
        u8 *p = (u8 *)e->base + e->h * 4;
        p[0x140] = c.r; p[0x141] = c.g; p[0x142] = c.b; p[0x143] = c.a;
    }
}
