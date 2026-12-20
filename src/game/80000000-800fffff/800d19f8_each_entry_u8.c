/* each_entry_u8 @ 800d19f8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct S { int a, b; };
struct P { struct S *t; u32 n; };
extern char D_8038b774[];
void fn_800a94a8(char *, struct S *);
void fn_800d19f8(struct P *p) { u8 i; for (i = 0; i < p->n; i++) fn_800a94a8(D_8038b774, &p->t[i]); }
