/* EntityManager_queue_trigger @ 80066ff4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80066ff4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: EntityManager_trigger (80066f40) calls this instead of the entity while the manager holds triggers back; 80069bd4 and 800670c0 empty the ring
 * and trigger entities[ids[tail]] with args[tail]. Unit: "entity_manager.cpp" (file name at 0x80316e10); D_8035b330 is its one EntityManager. */
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef struct EntityManager {
    char p0[0x48];
    int trigger_id[MAX_WAITING_TRIGGERS];
    void *trigger_arg[MAX_WAITING_TRIGGERS];
    u32 trigger_head;
} EntityManager;

/* ORIGINAL FAULT: no test for a full ring: the 2001st waiting trigger overwrites the first. */
void EntityManager_queue_trigger(EntityManager *m, int id, void *arg) {
    u32 n;
    m->trigger_id[m->trigger_head] = id;
    m->trigger_arg[m->trigger_head] = arg;
    n = m->trigger_head + 1;
    m->trigger_head = n;
    m->trigger_head = n % MAX_WAITING_TRIGGERS;
}
