/* 8003f84c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8003f84c */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
extern "C" void fn_8007c25c(void *, const void *, u32);
struct Stream {
    char p0[8];
    u32 end;
    char pc[8];
    u32 pos;
    char p18[4];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Refill(void *, u32);
    void Read(void *to, u32 n) {
        if (pos + n >= end) {
            u32 have = end - pos;
            fn_8007c25c(to, (void *)pos, have);
            pos += have;
            if (have != n) Refill((char *)to + have, n - have);
        } else {
            fn_8007c25c(to, (void *)pos, n);
            pos += n;
        }
    }
};
extern "C" Stream *fn_8003f84c(Stream *s, void *to) {
    s->Read(to, 16);
    return s;
}
