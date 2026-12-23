/* a @ 8012be0c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct R { char p[0xc4]; int k; char q[0x184]; unsigned char a0:1,a1:1,a2:1,a3:1,a4:1,a5:1,a6:1,a7:1; char s[7]; int st; } R;
typedef struct T { char p[4]; R *r; int cnt; } T;
int fn_8012bf78(T *, int); int fn_8012c1e8(T *, int);
int fn_8012be0c(T *t, int x) {
  if (t->cnt) { switch (t->r->st) { case 0x5b: case 0x5c: case 0x5e: case 0x5f: t->cnt--; break; } }
  { R *p = t->r; if (p->a2 || p->a1) { if (p->k == 0x23) return fn_8012bf78(t, x); return fn_8012c1e8(t, x); } }
  return 1;
}
