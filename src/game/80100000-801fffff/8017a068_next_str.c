/* next_str @ 8017a068  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80066724(int, int);
u8 *fn_8017a068(int a, u8 *s) { u8 *r = s++; fn_80066724(a, *r != 0); return s; }
