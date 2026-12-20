/* dtor_cnt @ 800ecc94  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct M { char pad[0xcac - 0x28]; u32 cnt; ~M() { while (cnt) cnt--; } };
struct T { char pad[0x28]; M m; ~T(); };
T::~T() {}
