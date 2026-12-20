/* 8020e69c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8020e69c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct O {
    int x0, x4;
    u8 *end;
    int xc, x10;
    u8 *cur;
    int x18;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void refill(u8 *, int);
};
extern "C" void fn_8007c25c(void *, const void *, unsigned);
extern "C" O *fn_8020e69c(O *o, u16 *out) {
    u8 buf[2];
    if (o->cur + 2 >= o->end) {
        unsigned rem = o->end - o->cur;
        fn_8007c25c(buf, o->cur, rem);
        o->cur += rem;
        if (rem != 2) o->refill(buf + rem, 2 - rem);
    } else {
        fn_8007c25c(buf, o->cur, 2);
        o->cur += 2;
    }
    *out = *(u16 *)buf;
    return o;
}
