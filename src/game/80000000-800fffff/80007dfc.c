/* 80007dfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80007dfc */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct { u16 pad; u16 len; u16 data[1]; } Str;
typedef struct { Str *s; } Block;
typedef struct { Block *b; } H;
extern u16 sda13_m78b8;
extern Block *fn_800078a0(u16);
static inline u16 *cpy(u16 *d, u16 *s, u16 n) {
    while (n--) *d++ = *s++;
    return d;
}
H *fn_80007dfc(H *h, u16 *src, u16 n) {
    u16 *e;
    h->b = fn_800078a0(n);
    e = cpy((u16 *)((char *)h->b->s + 6), src, n);
    *e = sda13_m78b8;
    h->b->s->len = n;
    return h;
}
