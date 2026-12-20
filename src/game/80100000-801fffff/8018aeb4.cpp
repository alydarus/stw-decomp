/* 8018aeb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8018aeb4__1PFP2V4Pf */
//CPP
#include "match/ctx.h"

/* Ring of up to 12 segments (x510 in use, x514 = next to write), searched backwards from the newest one. */
struct V4 {
    f32 x, y, z, w;
};
struct Seg {
    char p0[0x24];
    f32 x24;
    f32 x28;
    V4 x2c;
    char p3c[0x6c - 0x3c];
};
extern "C" void fn_8018af80(Seg *, V4 *, f32 *);
struct P {
    Seg s[12];
    int x510;
    int x514;
    int fn_8018aeb4(V4 *out, f32 *tp);
};
int P::fn_8018aeb4(V4 *out, f32 *tp)
{
    int i = x514;
    int n = x510;
    if (--i < 0) i = n - 1;
    Seg *q = &s[i];
    if (*tp >= q->x28) {
        *out = q->x2c;
        return 1;
    }
    for (int k = 0; k < x510; k++) {
        q = &s[i];
        if (q->x24 <= *tp && q->x28 >= *tp) {
            ::fn_8018af80(q, out, tp);
            return 1;
        }
        if (--i < 0) i = n - 1;
    }
    return 0;
}
