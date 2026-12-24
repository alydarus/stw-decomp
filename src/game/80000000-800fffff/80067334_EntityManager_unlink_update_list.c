/* EntityManager_unlink_update_list @ 80067334  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * takes the entity out of the list that list_insert_sorted (800672d8) puts it in; called by Entity_remove_from_update_list (800668a0). */
#include "match/ctx.h"

typedef struct Entity {
    void *vtable;
    u16 target_id;
    u16 entity_id;
    char p8[0x14 - 0x8];
    struct Entity *prev, *next;
} Entity;
typedef struct EntityManager {
    char p0[0x14];
    Entity *update_list;
} EntityManager;

void EntityManager_unlink_update_list(EntityManager *m, Entity *e) {
    Entity *next = e->next;
    Entity *prev = e->prev;
    if (next != 0) next->prev = prev;
    if (prev != 0) prev->next = next;
    if (e == m->update_list) m->update_list = next;
}
