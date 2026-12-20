/* 801d369c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801d369c */
#include "match/ctx.h"
typedef struct T { char p[0x24]; int w24; char q[0xae0]; unsigned cnt; } T;
extern int D_8035b330[];
void fn_801cfc08(T *); unsigned char fn_80066434(T *); void fn_801d3b78(T *, int); void fn_80066840(T *);
void fn_801d369c(T *t) {
  fn_801cfc08(t);
  if (fn_80066434(t)) { while (t->cnt) t->cnt--; fn_801d3b78(t, 0); t->w24 = D_8035b330[0x44 / 4]; fn_80066840(t); }
}
