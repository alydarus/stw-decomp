/* release_obj @ 800aac44  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct B1c { char d[0x1c]; };
struct O : B1c { virtual int v0(); virtual int v1(); virtual int v2(); };
extern "C" void fn_800aac44(char *p) { if (*(u8 *)(p + 0x18c) != 0) { ((O *)(p + 0x190))->v2(); } *(u8 *)(p + 0x18c) = 0; }
