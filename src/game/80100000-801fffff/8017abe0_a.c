/* a @ 8017abe0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct T { char p[0x2c]; unsigned n; char q[0x10]; unsigned cur; } T;
unsigned char chk(T *, unsigned); int act(T *, unsigned, int, int, int);
int fn_8017abe0(T *t, int a, int b, int c) {
  unsigned i;
  for (i = t->cur; i < t->n; i++) {
    if (chk(t, i)) { t->cur = i + 1; return act(t, i, a, b, c); }
  }
  return 0;
}
