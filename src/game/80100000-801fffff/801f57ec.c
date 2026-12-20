/* 801f57ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct O { char p[0x20]; float x20, x24, x28; char x2c[4], x30[4], x34[4], x38[4], x3c[4], x40[4]; float *x44; char p48[4]; void **x4c; char p50[4]; u8 x54; } O;
extern char D_80303490[];
extern void fn_80049b80(float **, int, char *);
extern void fn_8006b7dc(void ***, int, char *);
extern void fn_8018383c(char *, char *, int);
void fn(O *o, float *vals, void **keys, u8 c, float f1, float f2) {
    int n;
    int i;
    int j;
    int k;
    n = 0;
    o->x54 = c;
    o->x20 = f1;
    o->x24 = f1;
    o->x28 = f2;
    for (i = 0; i < 26; i++) if (keys[i]) n++;
    fn_80049b80(&o->x44, n, D_80303490 + 0x172);
    fn_8006b7dc(&o->x4c, n, D_80303490 + 0x182);
    for (j = 0, k = 0; k < 26; k++) {
        if (keys[k]) {
            o->x44[j] = vals[k];
            o->x4c[j] = keys[k];
            j++;
        }
    }
    fn_8018383c(D_80303490 + 0x194, o->x40, 0);
    fn_8018383c(D_80303490 + 0x1a0, o->x3c, 0);
    fn_8018383c(D_80303490 + 0x1ac, o->x38, 0);
    fn_8018383c(D_80303490 + 0x1b8, o->x34, 0);
    fn_8018383c(D_80303490 + 0x1c4, o->x30, 0);
    fn_8018383c(D_80303490 + 0x1d0, o->x2c, 0);
}
