/* a @ 8017abe0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct T { char p[0x2c]; unsigned n; char q[0x10]; unsigned cur; } T;
unsigned char fn_8017b204(T *, unsigned); int fn_8017ac68(T *, unsigned, void *, void *, int);
int fn_8017abe0(T *t, void *a, void *b, int c) {
  unsigned i;
  for (i = t->cur; i < t->n; i++) {
    if (fn_8017b204(t, i)) { t->cur = i + 1; return fn_8017ac68(t, i, a, b, c); }
  }
  return 0;
}
