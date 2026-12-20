/* arr_dtor @ 800fea40  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct B { char d[236]; };
struct T : B {  virtual ~T(); char pad[28]; };
void fn_ffff0000(void *);
struct C { T *e; void *buf; int a, b; u32 n; };
void fn_800fea40(C *c) { while (c->n) { c->n--; c->e[c->n].~T(); } if (c->buf) fn_ffff0000(c->buf); }
