/* Ent_BALLISTA3_UpdateLinkedEntity @ 8018fe78  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801912f0 skips hidden ballistas. 8018fce0 sets hidden and calls here. 8006a218 looks up the entity by index. */
#include "match/ctx.h"

typedef struct {
    u8 pad[0xfc];
    s32 entityIndex;
    u8 pad100[0x1b1 - 0x100];
    u8 hidden;
} Ballista3;

extern char D_8035b330[];
void *EntityManager_get_entity_mapped(char *, s32);
void Entity_set_enabled(void *, s32);

void Ent_BALLISTA3_UpdateLinkedEntity(Ballista3 *ballista) {
    if (ballista->hidden) {
        Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, ballista->entityIndex), 0);
    } else {
        Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, ballista->entityIndex), 1);
    }
}
