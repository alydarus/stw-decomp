/* Burns_Reset @ 801bcf2c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "match/A/ctx_A.h"
typedef struct E { int w0, w4, w8; float fc, f10; short h14, h16, h18; unsigned char hi:4, f3:1, lo:3; char pad[0x15]; } E;
typedef struct T { E e[MAX_CHARACTERS]; BurnCount c1fe0; int w1fe4; } T;
static inline void ini(E *e, int a, int b, short c, int d, float k) { e->w0 = a; e->w4 = b; e->f10 = k; e->h18 = c; e->f3 = 1; e->hi = d; e->fc = k; }
void Burns_Reset(T *t) {
  int i;
  for (i = 0; i < MAX_CHARACTERS; i++) ini(&t->e[i], 0, 0, 0, 0, 0.0f);
  t->c1fe0 = 0; t->w1fe4 = 0;
}
