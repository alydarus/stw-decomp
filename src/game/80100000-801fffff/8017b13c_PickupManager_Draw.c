/* 8017b13c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_Draw; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017a848 and 8017a248 label the placed and dynamic pickup arrays. GC 8017acd8 indexes 0x13c-byte Pickups.
 * GC 80178448 sets +0xb0 from the pickup type. 80178538 stores this flag.
 * GC 80178fa0..80178fb0 dispatches to 801797d8 when set. That update walks three part bits at +0x14. */
#include "match/ctx.h"

typedef struct {
    char pad[0xb0];
    u8 usesParts;
    char padB1[0x13c - 0xb1];
} Pickup;

typedef struct {
    char pad[0x20];
    struct {
        Pickup **item;
        u32 count;
    } placed;
    struct {
        Pickup *item;
        u32 count;
    } dynamic;
} PickupManager;

u8 fn_80066434(Pickup *);
void Pickup_Draw(Pickup *);

void PickupManager_Draw(PickupManager *manager) {
    u32 i;

    for (i = 0; i < manager->placed.count; i++) {
        Pickup *pickup = manager->placed.item[i];
        if (pickup != 0 && pickup->usesParts == 0) {
            if (fn_80066434(pickup)) {
                Pickup_Draw(manager->placed.item[i]);
            }
        }
    }
    for (i = 0; i < manager->dynamic.count; i++) {
        if (fn_80066434(&manager->dynamic.item[i])) {
            Pickup *pickup = &manager->dynamic.item[i];
            if (pickup->usesParts == 0) {
                Pickup_Draw(pickup);
            }
        }
    }
}
