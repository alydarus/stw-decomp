/* arr_dtor @ 800f8288  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct B { char d[0xc]; };
struct T : B { virtual ~T(); char pad[0xc]; };
void fn_800f8288(void *);
struct C { T *e; void *buf; int a, b; u32 n; };
void fn_800f8288(C *c) { while (c->n) { c->n--; c->e[c->n].~T(); } if (c->buf) fn_800f8288(c->buf); }
