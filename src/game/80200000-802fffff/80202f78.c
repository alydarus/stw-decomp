/* 80202f78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80202f78 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x48]; float f48; int x4c; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; char p51[3]; } E;
extern int sda_m6630;
extern float sda2_m4344;
extern float fn_80206100(void *);
extern void fn_80203088(void *, void *, void *, E *);
void fn_80202f78(void *o, void *a, void *b, void *c, E *tab, u8 n) {
    int i;
    float k = sda2_m4344;
    for (i = 0; i < n; i++) {
        float r = fn_80206100(&sda_m6630);
        E *e = &tab[i];
        e->a = 1;
        e->f48 = k + r;
        e->x4c = 100000000;
        if (i % 2) {
            fn_80203088(o, a, c, e);
        } else {
            fn_80203088(o, b, c, e);
        }
    }
}
