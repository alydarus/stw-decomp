/* Ent_OBJECTIVE_Deactivate @ 8028cc0c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Stop of entity type 66 (8028c3ac calls it as Stop): the base step 800668a0, 800cdef4 on the object at
   sda13_m7504+0x1ac8 with the word +0x28 (mode 3), then each of the ten target entities (looked up by id in the list at
   8035b330, 8006a218) is disabled with SetEnabled 80066724. */
#include "match/ctx.h"

/* Entity type 66 (vtable 8033fc90): field names as in its Trigger 8028c3ac and Save 8028cdf8 (state, triggersNeeded,
   triggers); script +0x38 as in 8002f6f4 (Sound_BuildEffectList fills it from a name); ten entity ids +0x3c..+0x60. */
typedef struct Script Script;
typedef struct Ent_OBJECTIVE {
    u8 p0[0x20];
    void *x20;
    int x24;
    void *x28;
    int x2c;
    u8 state;
    u8 x31;
    u8 triggersNeeded;
    u8 triggers;
    u8 x34;
    u8 x35;
    u8 p36[2];
    Script *script;
    u32 targets[10];
} Ent_OBJECTIVE;
extern char *sda13_m7504;
extern char D_8035B330[];
void Entity_set_enabled(void *, int);
void Entity_remove_from_update_list(Ent_OBJECTIVE *);
void *EntityManager_get_entity_mapped(void *, u32);
void Remove__8MessagesFPCci(void *, void *, int);

void Deactivate__13Ent_OBJECTIVEFv(Ent_OBJECTIVE *e) {
    Entity_remove_from_update_list(e);
    if (e->x28 != 0) Remove__8MessagesFPCci(sda13_m7504 + 0x1AC8, e->x28, 3);
    if (e->targets[0] != 0) Entity_set_enabled(EntityManager_get_entity_mapped(D_8035B330, e->targets[0]), 0);
    if (e->targets[1] != 0) Entity_set_enabled(EntityManager_get_entity_mapped(D_8035B330, e->targets[1]), 0);
    if (e->targets[2] != 0) Entity_set_enabled(EntityManager_get_entity_mapped(D_8035B330, e->targets[2]), 0);
    if (e->targets[3] != 0) Entity_set_enabled(EntityManager_get_entity_mapped(D_8035B330, e->targets[3]), 0);
    if (e->targets[4] != 0) Entity_set_enabled(EntityManager_get_entity_mapped(D_8035B330, e->targets[4]), 0);
    if (e->targets[5] != 0) Entity_set_enabled(EntityManager_get_entity_mapped(D_8035B330, e->targets[5]), 0);
    if (e->targets[6] != 0) Entity_set_enabled(EntityManager_get_entity_mapped(D_8035B330, e->targets[6]), 0);
    if (e->targets[7] != 0) Entity_set_enabled(EntityManager_get_entity_mapped(D_8035B330, e->targets[7]), 0);
    if (e->targets[8] != 0) Entity_set_enabled(EntityManager_get_entity_mapped(D_8035B330, e->targets[8]), 0);
    if (e->targets[9] != 0) Entity_set_enabled(EntityManager_get_entity_mapped(D_8035B330, e->targets[9]), 0);
}
