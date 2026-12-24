/* 8020e69c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PackedFile_ReadU16 */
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
extern "C" void CopyBytes(void *, const void *, unsigned);
extern "C" O *PackedFile_ReadU16(O *o, u16 *out) {
    u8 buf[2];
    if (o->cur + 2 >= o->end) {
        unsigned rem = o->end - o->cur;
        CopyBytes(buf, o->cur, rem);
        o->cur += rem;
        if (rem != 2) o->refill(buf + rem, 2 - rem);
    } else {
        CopyBytes(buf, o->cur, 2);
        o->cur += 2;
    }
    *out = *(u16 *)buf;
    return o;
}
