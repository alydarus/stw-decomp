/* 80070934 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80070934 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned int u32;
struct T { u32 x0; u32 m[5][5]; };
struct S {
    int x0, x4; char *x8; int xc, x10; char *x14; int x18;
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void v5(void *, u32);
};
extern "C" void fn_8007c25c(void *, char *, u32);
extern "C" void fn_80070934(T *t, S *s);
static inline void rd(S *s, void *d, u32 n) {
    if (s->x14 + n >= s->x8) {
        u32 k = s->x8 - s->x14;
        fn_8007c25c(d, s->x14, k);
        s->x14 += k;
        if (k != n) s->v5((char *)d + k, n - k);
    } else {
        fn_8007c25c(d, s->x14, n);
        s->x14 += n;
    }
}
#define SWM(x) (((x) >> 24) | (((x) >> 8) & 0xff00) | (((x) << 8) & 0xff0000) | ((x) << 24))
void fn_80070934(T *t, S *s) {
    u32 i, j;
    rd(s, t, 4);
    rd(s, t->m, 0x64);
    t->x0 = SWM(t->x0);
    for (i = 0; i < 5; i ++) {
        for (j = 0; j < 5; j ++) {
            t->m[i][j] = SWM(t->m[i][j]);
        }
    }
}
