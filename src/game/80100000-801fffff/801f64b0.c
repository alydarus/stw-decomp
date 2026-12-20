/* 801f64b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f64b0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x20]; float *x20; unsigned x24; float *x28; char p2c[4]; int *x30; } O;
typedef struct { float x0; float x4; char p[8]; } DT;
extern DT D_80360434;
extern char D_8035b330[];
extern char *sda_m7504;
extern u8 fn_80066434(O *);
extern void *fn_8006a218(char *, int);
extern void fn_800c8edc(char *, void *);
extern void fn_800c8f38(char *, void *);
extern void fn_80066840(O *);
extern void fn_800668a0(O *);
void fn_801f64b0(O *o) {
    unsigned i;
    void *p;
    float v;
    if (fn_80066434(o)) {
        float k = 0.0f;
        for (i = 0; i < o->x24; i++) {
            p = fn_8006a218(D_8035b330, o->x30[i]);
            v = o->x20[i];
            if (v != k) {
                o->x28[i] = D_80360434.x0 + v;
                fn_800c8edc(sda_m7504 + 0x1f8, p);
                fn_80066840(o);
            } else {
                fn_800c8edc(sda_m7504 + 0x1f8, p);
            }
        }
    } else {
        for (i = 0; i < o->x24; i++) {
            p = fn_8006a218(D_8035b330, o->x30[i]);
            fn_800c8f38(sda_m7504 + 0x1f8, p);
            fn_800668a0(o);
        }
    }
}
