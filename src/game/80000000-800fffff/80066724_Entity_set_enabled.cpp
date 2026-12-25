/* Entity_set_enabled @ 80066724  EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * set_control_id: the loader 80067ad0 stores the record's word there; 80176b80 gets that entity and switches the entities in its list with this one. Its
 * fields are set by 80176b38, only called from 8026b1ac, which 80067ad0 runs for type 40 = ET_SET_CONTROL (Xbox type switch at 0x136277, entry 0x28 at 0x138831, case 0x13685f, text 0x2a59bc).
 * enabled: the bit all "enabled" tests read (80066434). */
#include "match/ctx.h"
#include "include/shared/entity.h"

/* only the virtual functions of Entity; its members are in the shared header */
struct EntityCalls {
    virtual int v08(); virtual int v0c(); virtual int v10(); virtual int v14(); virtual int v18(); virtual int v1c(); virtual int v20(); virtual int OnEnable(int); virtual int OnDisable(int);
};
struct EntityManager;
extern "C" {
extern EntityManager D_8035b330;
bool Entity_is_enabled_with_parents(Entity *);    /* enabled, and all its parents too */
void *EntityManager_get_entity_mapped(EntityManager *, int id);
void Ent_SET_CONTROL_OnMemberEnabled(void *set_control, Entity *, int enabled);
void Entity_set_enabled(Entity *e, int enabled);
}

void Entity_set_enabled(Entity *e, int enabled) {
    bool was = Entity_is_enabled_with_parents(e);
    e->ent_flags.b0 = enabled;
    u16 id = e->set_control_id;
    if (id != 0) {
        Ent_SET_CONTROL_OnMemberEnabled(EntityManager_get_entity_mapped(&D_8035b330, id), e, enabled);
    }
    bool now = Entity_is_enabled_with_parents(e);
    if (was != now) {
        if (now) ((EntityCalls *)e)->OnEnable(0);
        else ((EntityCalls *)e)->OnDisable(0);
    }
}
