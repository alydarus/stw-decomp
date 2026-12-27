/* 8003f84c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PackedFile_ReadRootKey */
/* Name: reads the 16 bytes of one key (place and w) from the file, swapped by the caller AnimDb_Load 8003cc60. */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
extern "C" void CopyBytes(void *, const void *, u32);
struct Stream {
    char p0[8];
    char *end;
    char pc[8];
    char *pos;
    char p18[4];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void Refill(void *, u32);
    void Read(void *to, u32 n) {
        if (pos + n >= end) {
            u32 have = end - pos;
            CopyBytes(to, (void *)pos, have);
            pos += have;
            if (have != n) Refill((char *)to + have, n - have);
        } else {
            CopyBytes(to, (void *)pos, n);
            pos += n;
        }
    }
};
extern "C" Stream *PackedFile_ReadRootKey(Stream *s, void *to) {
    s->Read(to, 16);
    return s;
}
