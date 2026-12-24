/* SquadManager_AddActivity @ 80233e14 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) i = p->s8cnt++ ; arr[i] = x; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80233de4 passes "squad activities" (8030a2da) and the array at +0x34 to
 * 802341ec. GC 80233cc4 clears the count at +0x3c. GC 80233e30 writes the
 * manager back to the activity at +0x24. */
#include "match/ctx.h"

typedef struct SquadManager SquadManager;

typedef struct {
    u8 pad0[0x24];
    SquadManager *manager;
} SquadActivity;

struct SquadManager {
    u8 pad0[0x34];
    SquadActivity **activities;
    s32 capacity;
    s8 count;
};

void SquadManager_AddActivity(SquadManager *manager, SquadActivity *activity)
{
    s32 index = manager->count++;
    manager->activities[index] = activity;
    activity->manager = manager;
}
