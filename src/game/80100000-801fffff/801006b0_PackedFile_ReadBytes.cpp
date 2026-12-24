/* 801006b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ReadBytes__10PackedFileFPvi */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
extern "C" void CopyBytes(void *, const void *, u32);
struct PackedFile {
    char p0[8]; char *end; char pc[8]; char *cur; char p18[4];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual int rd(void *, int);
    int ReadBytes(void *dst, int n);
};
int PackedFile::ReadBytes(void *dst, int n) {
    if (cur + n >= end) {
        u32 avail = end - cur;
        CopyBytes(dst, cur, avail);
        cur += avail;
        if (n != avail) return avail + rd((char *)dst + avail, n - avail);
        return avail;
    } else {
        CopyBytes(dst, cur, n);
        cur += n;
        return n;
    }
}
