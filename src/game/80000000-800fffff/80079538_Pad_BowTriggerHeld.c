/* 80079538 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pad_BowTriggerHeld */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p0; F8 f1; char p2[4]; u8 b6; u8 b7; char p8[4]; } E;
typedef struct { E e[1]; } G;
extern int sda_m7498;
extern G D_80385970;
int Pad_BowTriggerHeld(int i) {
    switch (sda_m7498) {
    case 0: {
        E *e = &D_80385970.e[i];
        int r = 0;
        if (e->b6 > 0x40 && !e->f1.a1) r = 1;
        return r;
    }
    case 1: {
        E *e = &D_80385970.e[i];
        int r = 0;
        if (e->b7 > 0x40 && !e->f1.a2) r = 1;
        return r;
    }
    case 2:
        return D_80385970.e[i].b7 > 0x40;
    case 3: {
        E *e = &D_80385970.e[i];
        int r = 0;
        if (e->b7 > 0x40 && !e->f1.a2) r = 1;
        return r;
    }
    case 4:
        return D_80385970.e[i].b7 > 0x40;
    }
    return 0;
}
