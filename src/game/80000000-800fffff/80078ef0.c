/* 80078ef0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80078ef0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct { char p[0x20]; u32 x20, x24, x28, x2c; s8 x30, x31; u8 x32; char p33[5]; float x38, x3c, x40; } W;
static inline void stepX(W *w) {
    if (w->x32) w->x3c = w->x38;
    else w->x3c = 16.0f;
    w->x20 += w->x30;
}
static inline void stepZ(W *w) {
    if (w->x32) w->x40 = 16.0f;
    else w->x40 = w->x38;
    w->x24 += w->x31;
}
static inline u8 near(float a, float b, float e) {
    u8 r = 0;
    if (a <= b + e && b - e <= a) r = 1;
    return r;
}
u8 fn_80078ef0(W *w, u32 *ix, u32 *iz) {
    float b = w->x40;
    float a = w->x3c;
    if (near(a, b, 0.0005f)) {
        if (w->x20 != w->x28 && w->x24 != w->x2c) {
            stepX(w);
            stepZ(w);
        } else if (w->x20 == w->x28) {
            w->x3c -= b;
            stepZ(w);
        } else {
            w->x40 -= a;
            stepX(w);
        }
    } else if (a < b) {
        w->x40 -= a;
        stepX(w);
    } else {
        w->x3c -= b;
        stepZ(w);
    }
    *ix = w->x20;
    *iz = w->x24;
    if (w->x28 == *ix && w->x2c == *iz) return 1;
    return 0;
}
