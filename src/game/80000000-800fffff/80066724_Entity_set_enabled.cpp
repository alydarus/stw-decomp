/* Entity_set_enabled @ 80066724  EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * set_control_id: the loader 80067ad0 stores the record's word there; 80176b80 gets that entity and switches the entities in its list with this one. Its
 * fields are set by 80176b38, only called from 8026b1ac, which 80067ad0 runs for type 40 = ET_SET_CONTROL (Xbox type switch at 0x136277, entry 0x28 at 0x138831, case 0x13685f, text 0x2a59bc).
 * enabled: the bit all "enabled" tests read (80066434). */
#include "match/ctx.h"

struct Entity {
    /* the virtual functions are named after their table offsets */
    virtual int v08(); virtual int v0c(); virtual int v10(); virtual int v14(); virtual int v18(); virtual int v1c(); virtual int v20();
    virtual int OnEnable(int);     /* +0x24 */
    virtual int OnDisable(int);    /* +0x28 */
    char p4[0x10 - 0x4];
    u16 set_control_id;    /* number of an ET_SET_CONTROL entity, or 0 */
    u8 enabled : 1;
};
struct EntityManager;
extern "C" {
extern EntityManager D_8035b330;
bool fn_80066434(Entity *);    /* enabled, and all its parents too */
void *EntityManager_get_entity_mapped(EntityManager *, int id);
void fn_80176b80(void *set_control, Entity *, int enabled);
void Entity_set_enabled(Entity *e, int enabled);
}

void Entity_set_enabled(Entity *e, int enabled) {
    bool was = fn_80066434(e);
    e->enabled = enabled;
    u16 id = e->set_control_id;
    if (id != 0) {
        fn_80176b80(EntityManager_get_entity_mapped(&D_8035b330, id), e, enabled);
    }
    bool now = fn_80066434(e);
    if (was != now) {
        if (now) e->OnEnable(0);
        else e->OnDisable(0);
    }
}
