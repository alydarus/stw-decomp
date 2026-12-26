/* 801768e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_MASTER_OnMasterDisable; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x80176808 stores the first ID and sets up the span via 0x80177bac.
 * 0x80176904 and 0x80176908 form 0x8035b330 for the ID lookup at 0x8006a218. */
#include "match/ctx.h"

typedef struct {
    u32 *data;
    u32 count;
} HandleSpan;

typedef struct {
    char pad[0x14];
    u32 id;
    char pad18[4];
    HandleSpan handles;
} Ent_MASTER;

extern char D_8035b330[];
void *EntityManager_get_entity_mapped(void *manager, u32 id);
void Entity_set_enabled(void *entity, int enabled);
void Entity_NotifyMasterDisable(void *entity);

void OnMasterDisable__10Ent_MASTERFv(Ent_MASTER *self) {
    u32 i;
    if (self->id) {
        Entity_set_enabled(EntityManager_get_entity_mapped(D_8035b330, self->id), 0);
    }
    for (i = 0; i < self->handles.count; i++) {
        void *entity = EntityManager_get_entity_mapped(D_8035b330, self->handles.data[i]);
        if (entity) {
            Entity_NotifyMasterDisable(entity);
        }
    }
}
