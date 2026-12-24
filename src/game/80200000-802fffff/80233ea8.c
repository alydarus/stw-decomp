/* 80233ea8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80233ea8 */
#include "match/ctx.h"
#include "match/ctx.h"

typedef unsigned char u8;

extern u8 Entity_parent_allows(void *);

extern u8 Entity_is_enabled(void *);

void fn_80233ea8(void *a) {

    if (Entity_parent_allows(a)) {

        if (Entity_is_enabled(a)) return;

    }

}

