/* a @ 8014ad6c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct S { char p[0x211]; unsigned char cnt; char q[0xca]; unsigned char f[0x30]; void *a[4]; } S;
void fn(void *);
void fn_8014ad6c(S *s, signed char i) { s->f[i] = 0; fn(s->a[i]); s->cnt++; }
