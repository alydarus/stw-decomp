/* 80085488 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_BuildFromNode */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { short h0; short h2; char p4[4]; } E;
typedef struct { char p[4]; E *x4; char p8[4]; short arr[42]; short h60; char p62[2]; short h64; short h66; char p68[2]; short h6a; } O;
static inline short find(O *o, short a) {
    int k;
    for (k = 0; k < o->h60; k++) {
        if (a == o->x4[k].h2) return o->x4[k].h0;
    }
    return -1;
}
static inline short *slot(O *o) { return &o->arr[o->h6a++]; }
void Path_BuildFromNode(O *o, short a) {
    short buf[0x30];
    u32 n = 0;
    int j;
    short i;
    while (a != -1 && n < 0x2e) {
        buf[n++] = a;
        a = find(o, a);
    }
    if (n > 0x17) n = 0x17;
    i = o->h6a++;
    o->arr[i] = o->h64;
    for (j = n - 1; j > -1; j--) {
        i = o->h6a++;
        ((short *)o->arr)[i] = buf[j];
    }
    i = o->h6a++;
    o->arr[i] = o->h66;
}
