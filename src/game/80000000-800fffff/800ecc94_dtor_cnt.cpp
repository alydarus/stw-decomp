/* dtor_cnt @ 800ecc94  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

struct M { char pad[0xcac - 0x28]; u32 cnt; ~M() { while (cnt) cnt--; } };
struct T_800ecc94 { char pad[0x28]; M m; ~T_800ecc94(); };
T_800ecc94::~T_800ecc94() {}
