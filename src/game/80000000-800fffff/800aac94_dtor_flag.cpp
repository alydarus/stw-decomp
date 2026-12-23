/* dtor_flag @ 800aac94  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

struct B0 { char d[0x1c]; };
struct PackedFile : B0 { virtual void v0(); virtual void v1(); virtual void v2(); ~PackedFile(); };
struct T_800aac94 { char a[0x18c]; unsigned char f; char p[3]; PackedFile m; ~T_800aac94(); };
T_800aac94::~T_800aac94() {
    if (f) m.v2();
    f = 0;
}
