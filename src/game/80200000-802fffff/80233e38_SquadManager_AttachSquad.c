/* SquadManager_AttachSquad @ 80233e38  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/entity.h"
/* a squad, as in 80146550; its manager is told of the changes */
typedef struct Squad {
    void *first;
    char p4[0x1c - 4];
    struct SquadManager *manager;   /* 0x1c */
} Squad;                            /* 0x20 bytes */
typedef struct SquadManager {
    Entity entity;
    char p14[0x2c - 0x14];
    s32 squad_id;                   /* 0x2c */
    Squad *squad;
} SquadManager;
extern struct SquadList { Squad *squads; int p4[2]; } D_803A8674;
void SquadList_FindOrAdd(void *, s32 squad_id, s32 *index);

void SquadManager_AttachSquad(SquadManager *self, s32 squad_id) {
    s32 index;

    self->squad_id = squad_id;
    SquadList_FindOrAdd(&D_803A8674, self->squad_id, &index);
    self->squad = &D_803A8674.squads[index];
    self->squad->manager = self;
}
