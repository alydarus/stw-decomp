/* a @ 80176ab0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct T { char p[0x14]; int st; } T;
void *h(T *); void set(void *, int); unsigned char fn_80066434(void *);
void fn_80176ab0(T *t) {
  void *r = h(t);
  switch (t->st) {
  case 1: set(r, 1); break;
  case 0: set(r, 0); break;
  case 2: set(r, fn_80066434(r) == 0); break;
  }
}
