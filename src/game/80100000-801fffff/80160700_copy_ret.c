/* copy_ret @ 80160700  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct B { int w[16]; };
struct B *FUN_800e1d28(struct B *);
void fn_80160700(struct B *d, struct B *s) { struct B t = *s; *d = *FUN_800e1d28(&t); }
