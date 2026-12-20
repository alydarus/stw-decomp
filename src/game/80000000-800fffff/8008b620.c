/* 8008b620 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8008b620 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 5; } B;
typedef struct { char p[0x564]; unsigned int x564; char p568[4]; B b56c; } P;
typedef struct { char p[0x62]; short h62; char p64[6]; short h6a; char p6c[0x8c - 0x6c]; P *x8c; } O;
extern void fn_8008bbfc(O *, int, u8 *, int, int *);
extern V4 *fn_8008bb90(O *, int, int *);
static inline u8 busy(P *p) {
    u8 r = 0;
    if (p->x564 && !p->b56c.c) r = 1;
    return r;
}
u8 fn_8008b620(O *o, int a, int *b, int c, int d, int *e, V4 *f) {
    u8 flag;
    V4 *v;
    if (o->h62 == o->h6a) return 0;
    if (busy(o->x8c)) return 0;
    flag = 0;
    fn_8008bbfc(o, c, &flag, a, b);
    v = fn_8008bb90(o, d, e);
    f->x = v->x;
    f->y = v->y;
    f->z = v->z;
    f->w = v->w;
    if (*b > -1 && *b == *e) return 0;
    return flag;
}
