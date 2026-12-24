/* SquadManager_AttachSquad @ 80233e38  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* 8006901c calls it with an entity and its id. The squads are the list of 801462ec (one of 0x20 bytes per id). */
#include "match/ctx.h"

struct SquadManager;
typedef struct Squad {
    char p0[4];
    u32 key;                        /* 801462ec */
    int index;
    char pc[0x1c - 0xc];
    struct SquadManager *manager;
} Squad;
typedef struct SquadList { Squad *squads; u32 capacity; u32 count; } SquadList;    /* 801462ec */
typedef struct SquadManager {
    char p0[0x2c];
    u32 id;
    Squad *squad;
} SquadManager;

extern SquadList D_803A8674;
int SquadList_FindOrAdd(SquadList *, u32, int *);

void SquadManager_AttachSquad(SquadManager *manager, u32 id) {
    int index;

    manager->id = id;
    SquadList_FindOrAdd(&D_803A8674, manager->id, &index);
    manager->squad = &D_803A8674.squads[index];
    manager->squad->manager = manager;
}
