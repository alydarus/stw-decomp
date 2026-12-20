/* 801006b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func read__1SFPvi */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
extern "C" void fn_8007c25c(void *, u32, u32);
struct S {
    char p0[8]; u32 end; char pc[8]; u32 cur; char p18[4];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual int rd(void *, int);
    int read(void *dst, int n);
};
int S::read(void *dst, int n) {
    if (cur + n >= end) {
        u32 avail = end - cur;
        fn_8007c25c(dst, cur, avail);
        cur += avail;
        if (n != avail) return avail + rd((char *)dst + avail, n - avail);
        return avail;
    } else {
        fn_8007c25c(dst, cur, n);
        cur += n;
        return n;
    }
}
