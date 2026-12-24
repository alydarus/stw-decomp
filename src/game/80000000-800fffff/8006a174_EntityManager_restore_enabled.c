/* EntityManager_restore_enabled @ 8006a174  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Types: entity table +0xc and enabled bits as in the loader 80067ad0, which sets both bits from the same word of the record; Entity_set_enabled (80066724)
 * changes only the first, so this gives every entity its first state back. count: +0x30 is the number of entities in the file (80067368). */
#include "match/ctx.h"

struct Entity {
    char p0[0x12];
    u8 enabled : 1;
    u8 start_enabled : 1;
};
struct EntityManager {
    char p0[0xc];
    struct Entity **entities;
    char p10[0x30 - 0x10];
    u32 loaded_count;
};

void EntityManager_restore_enabled(struct EntityManager *m) {
    struct Entity *e;
    u32 i;
    for (i = 0; i < m->loaded_count; i++) {
        e = m->entities[i];
        if (e != 0) e->enabled = e->start_enabled;
    }
}
