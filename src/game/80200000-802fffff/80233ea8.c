/* 80233ea8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80233ea8 */
#include "match/ctx.h"
#include "match/ctx.h"

typedef unsigned char u8;

extern u8 Entity_parent_allows();

extern u8 Entity_is_enabled(int);

void fn_80233ea8(int a) {

    if (Entity_parent_allows()) {

        if (Entity_is_enabled(a)) return;

    }

}

