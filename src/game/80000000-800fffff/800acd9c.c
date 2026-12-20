/* 800acd9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800acd9c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { char p[0x24c]; unsigned x24c; } T;
typedef struct { char p[0x5c]; s8 b5c; char q[4]; s8 b61; } Q;
typedef struct { char p[0x188]; T *x188; char q[0x310 - 0x18c]; Q *x310; char r[0x340 - 0x314]; s8 b340; s8 b341; } E;
typedef struct { int x0; E *x4; } O;
extern s8 sda_m7255;
extern u8 sda_m7256;
extern s8 sda_m7253;
extern u8 sda_m7254;
int fn_800acd9c(O *o, u8 flag) {
    if (!sda_m7255) {
        sda_m7256 = 0;
        sda_m7255 = 1;
    }
    if (!sda_m7253) {
        sda_m7254 = 0;
        sda_m7253 = 1;
    }
    if (flag) {
        int r = sda_m7256++ + 0x88;
        if (sda_m7256 == 4) sda_m7256 = 0;
        return r;
    } else {
        E *e = o->x4;
        u8 ok;
        if (e->b340 >= e->x310->b5c || e->b341 >= e->x310->b61) ok = 1;
        else ok = 0;
        if (ok && e->x188->x24c != 0) return 0x90;
        {
            int r = sda_m7254++ + 0x8c;
            if (sda_m7254 == 3) sda_m7254 = 0;
            return r;
        }
    }
}
