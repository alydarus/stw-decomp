/* a @ 801d35c8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct T { char p[0x24]; int w24; char q[0xae0]; unsigned cnt; } T;
extern int gT_8035b330[];
void b0(T *); unsigned char b2(T *); void b3(T *, int); void b4(T *);
void fn_801d35c8(T *t) {
  b0(t);
  if (b2(t)) { while (t->cnt) t->cnt--; b3(t, 0); t->w24 = gT_8035b330[0x44 / 4]; b4(t); }
}
