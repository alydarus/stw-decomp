/* list_insert_sorted @ 800672d8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Types: the caller Entity_add_to_update_list (80066840) passes the entity manager and an entity; prev / next as there. */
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

void list_insert_sorted(EntityManager *m, Entity *e) {
    Entity *at = m->update_list;
    Entity *prev = 0;
    while (at != 0) {
        if (at->entity_id >= e->entity_id) break;
        prev = at;
        at = at->next;
    }
    if (at != 0) at->prev = e;
    e->next = at;
    e->prev = prev;
    if (prev != 0) prev->next = e;
    if (prev == 0) m->update_list = e;
}
