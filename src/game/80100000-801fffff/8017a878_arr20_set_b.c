/* arr20_set_b @ 8017a878  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x8006901c passes the pickup manager, index and pickup here.
 * 0x8017a848 allocates its "placed pickups" array at +0x20, freed in 0x8017a17c. */
#include "match/ctx.h"

typedef struct Pickup Pickup;
typedef struct {
    Pickup **item;
    u32 count;
} PickupPtrs;

typedef struct {
    char pad[0x20];
    PickupPtrs placed;
} PickupManager;

void fn_8017a878(PickupManager *manager, int index, Pickup *pickup) {
    manager->placed.item[index] = pickup;
}
