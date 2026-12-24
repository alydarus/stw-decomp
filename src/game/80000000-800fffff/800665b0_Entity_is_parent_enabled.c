/* Entity_is_parent_enabled @ 800665b0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Entity_is_parent_enabled; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * parent at +0xc: the loader 80067ad0 turns the entity number there into a pointer. 80066434 reads the bit Entity_set_enabled stores, for the
 * entity and its parents. True without a parent. */
#include "match/ctx.h"

typedef struct Entity {
    char p0[0xc];
    struct Entity *parent;
} Entity;

extern u8 fn_80066434(Entity *);    /* enabled, and all its parents too */

int Entity_is_parent_enabled(const Entity *e) {
    Entity *parent = e->parent;
    int enabled = 0;
    if (parent == 0 || fn_80066434(parent)) enabled = 1;
    return enabled;
}
