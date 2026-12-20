/* sub_flag @ 80172764  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct T { char p[0x3c]; unsigned *ids; unsigned n; char q[8]; unsigned char *fl; char r[4]; int cnt; } T;
typedef struct Ev { char p[6]; unsigned short id; } Ev;
void fn_80172764(T *t, Ev *e) { unsigned short id = e->id; unsigned i; for (i = 0; i < t->n; i++) { if (id == t->ids[i] && t->fl[i] == 1) { t->fl[i] = 0; t->cnt--; return; } } }
