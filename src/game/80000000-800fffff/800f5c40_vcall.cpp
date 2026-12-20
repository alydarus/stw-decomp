/* vcall @ 800f5c40  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct B { char d[0xc]; };
struct O : B { virtual void f0(); virtual void f1(char *, int); };
void fn_800f5c40(char *p, int i) { O *o = ((O **)(p + 0x88))[i]; if (o) o->f1(p, 0); }
