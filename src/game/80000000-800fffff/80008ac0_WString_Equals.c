/* 80008ac0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WString_Equals */
#include "match/ctx.h"
typedef unsigned short u16;
extern u16 sda13_m78b8;
typedef struct {
    u16 a;
    u16 b;
    u16 s[1];
} H;
int WString_Equals(H ***pa, H ***pb) {
    H *y;
    H *x;
    u16 *p;
    u16 *q;
    u16 e;
    x = **pa;
    y = **pb;
    if (x == y) return 1;
    if (x->b != y->b) return 0;
    e = sda13_m78b8;
    p = x->s + 1;
    q = y->s + 1;
    while (e != *p) {
        if (*p++ != *q++) return 0;
    }
    return e == *q;
}
