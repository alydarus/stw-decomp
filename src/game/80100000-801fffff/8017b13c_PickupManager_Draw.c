/* 8017b13c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_Draw; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017a848 and 8017a248 label the placed and dynamic pickup arrays. GC 8017acd8 indexes 0x13c-byte Pickups.
 * GC 80178448 sets +0xb0 from the pickup type. 80178538 stores this flag.
 * GC 80178fa0..80178fb0 dispatches to 801797d8 when set. That update walks three part bits at +0x14. */
#include "match/ctx.h"

#include "match/pickup.h"


u8 Entity_is_enabled_with_parents(Pickup *);
void Pickup_Draw(Pickup *);

void PickupManager_Draw(PickupManager *manager) {
    u32 i;

    for (i = 0; i < manager->placed_count; i++) {
        Pickup *pickup = manager->placed[i];
        if (pickup != 0 && pickup->is_orb == 0) {
            if (Entity_is_enabled_with_parents(pickup)) {
                Pickup_Draw(manager->placed[i]);
            }
        }
    }
    for (i = 0; i < manager->dynamic_count; i++) {
        if (Entity_is_enabled_with_parents(&manager->dynamic[i])) {
            Pickup *pickup = &manager->dynamic[i];
            if (pickup->is_orb == 0) {
                Pickup_Draw(pickup);
            }
        }
    }
}
