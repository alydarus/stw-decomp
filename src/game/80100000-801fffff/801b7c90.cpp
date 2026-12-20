/* 801b7c90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b7c90 */
//CPP
#include "match/ctx.h"

/* Takes a free entry from the pool a and sets it up: position, owner object, direction, heading (atan2 of x and z) and
   flags; the four flag bits are copied from *fl, or cleared without it. Returns the entry, or 0 when the pool is full. */
typedef unsigned char u8;
struct F8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V4 { float x, y, z, w; };
struct X {
    V4 x0; V4 x10; char p20[0x38 - 0x20]; float x38, x3c; void *x40; void *x44; char p48[0x64 - 0x48]; F8 x64;
    void setFlags(const F8 *fl) {
        if (fl) {
            x64.b1 = fl->b0;
            x64.b2 = fl->b1;
            x64.b3 = fl->b2;
            x64.b4 = fl->b3;
        } else {
            x64.b1 = 0;
            x64.b2 = 0;
            x64.b3 = 0;
            x64.b4 = 0;
        }
    }
};
extern "C" {
X *fn_801b8050(void *);
double fn_802d1ea0(double, double);
void fn_801b7ddc(X *);
X *fn_801b7c90(void *a, const V4 &pos, void *obj, const V4 &dir, u8 bit, const F8 *fl);
}
X *fn_801b7c90(void *a, const V4 &pos, void *obj, const V4 &dir, u8 bit, const F8 *fl) {
    X *x = fn_801b8050(a);
    if (!x) return 0;
    x->x0 = pos;
    x->x40 = obj;
    x->x44 = 0;
    x->x10 = dir;
    x->x38 = (float)fn_802d1ea0(x->x10.x, x->x10.z);
    x->x3c = 0.0f;
    x->x64.b0 = bit;
    x->setFlags(fl);
    fn_801b7ddc(x);
    return x;
}
