/* 801f65d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f65d8 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef struct GG { float v; char p[0x40]; } GG;
typedef struct O { char p[0x20]; float *x20; unsigned x24; float *x28; int pad2c; int *x30; char p34[4]; bool b38; } O;
extern "C" GG D_80360434;
extern "C" char D_8035b330[];
extern "C" char *sda_m7504;
extern "C" float sda2_m46e8;
extern "C" void *fn_8006a218(char *, int);
extern "C" void fn_800c8f38(char *, void *);
extern "C" void fn_800c8edc(char *, void *);
extern "C" void fn_80066840(O *);
extern "C" void fn_801f65d8(O *o) {
    u8 any = 0;
    float zero = sda2_m46e8;
    unsigned i;
    for (i = 0; i < o->x24; i++) {
        void *e = fn_8006a218(D_8035b330, o->x30[i]);
        float v = o->x20[i];
        if (v != zero) {
            o->x28[i] = D_80360434.v + v;
            fn_800c8edc(sda_m7504 + 0x1f8, e);
            fn_80066840(o);
        } else {
            any = 1;
            if (o->b38) fn_800c8f38(sda_m7504 + 0x1f8, e);
            else fn_800c8edc(sda_m7504 + 0x1f8, e);
        }
    }
    if (any) o->b38 = !o->b38;
}
