/* Entity_is_parent_enabled @ 800665b0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Entity_is_parent_enabled; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * parent at +0xc: the loader 80067ad0 turns the entity number there into a pointer. 80066434 reads the bit Entity_set_enabled stores, for the
 * entity and its parents. True without a parent. */
#include "match/ctx.h"
#include "include/shared/entity.h"


extern u8 Entity_is_enabled_with_parents(Entity *);    /* enabled, and all its parents too */

int Entity_is_parent_enabled(const Entity *e) {
    Entity *parent = e->parent;
    int enabled = 0;
    if (parent == 0 || Entity_is_enabled_with_parents(parent)) enabled = 1;
    return enabled;
}
