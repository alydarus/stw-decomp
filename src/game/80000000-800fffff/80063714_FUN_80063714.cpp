/* 80063714 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80063714 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Table { char p0[0x8]; int *x8; };
extern "C" int fn_80063714(Table *t, u8 i) { return t->x8[i]; }
