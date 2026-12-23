/* 8008a494 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8008a494 */
#include "match/ctx.h"
typedef unsigned char u8;
extern u8 fn_8008b424(void *, void *, float *);
extern u8 fn_8008a5a4(float, void *, void *, void *, short, short, int, int);
u8 fn_8008a494(void *a, void *b, void *c, short s1, short s2, int x, int y, float f) {
    u8 r = 1;
    float t;
    if (!fn_8008b424(b, c, &t)) {
        r = 1;
    } else if (s1 == s2) {
        if (s1 == -1 && t > 25.0f) r = 1;
        else r = fn_8008a5a4(f, a, b, c, s1, s2, x, y);
    } else if (t < 144.0f) {
        r = fn_8008a5a4(f, a, b, c, s1, s2, x, y);
    }
    return r;
}
