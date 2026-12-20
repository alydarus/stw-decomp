/* 8015f37c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8015f37c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { void *x0; int x4; float x8; } E;
extern u8 sda_m6cbd;
extern s8 sda_m6dc4;
extern unsigned sda_m6dc8;
extern E **sda_m6db4;
extern u8 fn_80264864(void *);
static inline unsigned nx(unsigned k) { k++; return k < 0x18 ? k : 0; }
E *fn_8015f37c(float x) {
    E *best;
    float bd;
    E *e;
    unsigned k;
    if (sda_m6cbd) {
    best = 0;
    bd = 0.0f;
    if (!sda_m6dc4) {
        sda_m6dc8 = 0;
        sda_m6dc4 = 1;
    }
    k = nx(sda_m6dc8);
    e = sda_m6db4[k];
    while (k != sda_m6dc8) {
        float d;
        if (!fn_80264864(e->x0)) {
            sda_m6dc8 = k;
            return e;
        }
        d = x - e->x8;
        if (bd < d) {
            best = e;
            bd = d;
        }
        k = nx(k);
        e = sda_m6db4[k];
    }
    sda_m6dc8 = k;
    return best;
    }
    return 0;
}
