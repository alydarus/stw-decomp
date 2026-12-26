/* EntityManager_add_dynamic @ 8006a3a8  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Written from the binary. Pointer table at +0xc: returns the index of entity in the 200-slot window that starts at +0x30;
 * otherwise puts entity in the first free slot from the hint +0x34 (which moves past it) and returns that index; 0 when
 * full. The caller 801480b8 passes the address of a local object, and the unsigned pointer compare (cmplw) matches a
 * table of pointers.
 * 801480b8 puts a local entity in the table with this and gives the number back with 8006a43c. The 200 places after the loaded entities: 80067368
 * allocates loaded count + 200 under the text "entities". Unit: "entity_manager.cpp" (file name at 0x80316e10); D_8035b330 is its one EntityManager. */
#include "match/ctx.h"

typedef struct EntityManager {
    u8 pad0[0xc];
    void **entities;
    u8 pad10[0x30 - 0x10];
    u32 loaded_count;
    u32 next_dynamic_search_index;
} EntityManager;

int EntityManager_add_dynamic(EntityManager *m, void *entity) {
    u32 i;
    for (i = m->loaded_count; i < m->loaded_count + 200; i++) {
        if (m->entities[i] == entity) {
            return i;
        }
    }
    for (i = m->next_dynamic_search_index; i < m->loaded_count + 200; i++) {
        if (m->entities[i] == 0) {
            m->entities[i] = entity;
            m->next_dynamic_search_index = i + 1;
            return i;
        }
    }
    return 0;
}
