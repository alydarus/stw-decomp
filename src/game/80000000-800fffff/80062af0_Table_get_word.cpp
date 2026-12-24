/* 80062af0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80062af0 */
//CPP
#include "match/ctx.h"

struct Table { char p0[0xc]; void *xc[1]; };
extern "C" void *Table_get_word(Table *t, int i) { return t->xc[i]; }
