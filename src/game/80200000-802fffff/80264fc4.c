/* 80264fc4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_80264fc4 */
#include "match/ctx.h"
struct B { int w[16]; };
struct B *FUN_8026503c(struct B *);
void fn_80264fc4(struct B *d, struct B *s) { struct B t = *s; *d = *FUN_8026503c(&t); }
