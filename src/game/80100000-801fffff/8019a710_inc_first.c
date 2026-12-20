/* inc_first @ 8019a710  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct E { int c, x; };
void fn_8019a810(char *, int);
int fn_8019a7c0(char *);
void fn_8019a710(char *p) { int i = fn_8019a7c0(p); struct E *t = *(struct E **)(p + 4); t[i].c = t[i].c + 1; if (t[i].c == 1) fn_8019a810(p, i); }
