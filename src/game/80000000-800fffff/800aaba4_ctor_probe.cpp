/* ctor_probe @ 800aaba4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct B0 { char d[0x1c]; };
struct PackedFile : B0 { PackedFile(); virtual void v0(); virtual unsigned char v1(const char *, int); ~PackedFile(); };
struct X_80007fb4 { X_80007fb4(int); ~X_80007fb4(); const char *get(); char d[8]; };
struct T { char pad[0x184]; int z; int a; unsigned char f; char p[3]; PackedFile m; T(int); };
T::T(int a_) {
    unsigned char r;
    {
        X_80007fb4 x(a_);
        r = m.v1(x.get(), 1);
    }
    if (!r) f = 0; else f = 1;
    a = a_;
    z = 0;
}
