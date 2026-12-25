/* 80233ea8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SquadManager_Trigger */
#include "match/ctx.h"
#include "match/ctx.h"

typedef unsigned char u8;

extern u8 Entity_parent_allows(void *);

extern u8 Entity_is_enabled(void *);

void Trigger__12SquadManagerFP15EntityInterface(void *a) {

    if (Entity_parent_allows(a)) {

        if (Entity_is_enabled(a)) return;

    }

}

