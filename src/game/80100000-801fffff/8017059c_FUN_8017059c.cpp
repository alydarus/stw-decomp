/* 8017059c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Register__11SquadEntityFv */
//CPP
#include "match/ctx.h"

struct SquadManager;
/* the squad formation and every squad act (see 0x8006901c) */
struct SquadEntity {
    char p0[0x20];
    int managerId;
    void Register();
};
extern char D_8035b330[];    /* the entity manager */
extern "C" SquadManager *EntityManager_get_entity_mapped(void *manager, int id);    /* finds an entity */
extern "C" void SquadManager_AddActivity(SquadManager *, SquadEntity *);
void SquadEntity::Register() { SquadManager_AddActivity(EntityManager_get_entity_mapped(D_8035b330, managerId), this); }
