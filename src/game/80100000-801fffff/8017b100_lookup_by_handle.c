/* lookup_by_handle @ 8017b100  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017a848 and 8017a248 label the placed and dynamic pickup arrays. GC 8017acd8 indexes 0x13c-byte Pickups.
 * GC 8017af38 encodes placed indices with bit 16 and dynamic indices with bit 17.
 * GC 8017b110 and 8017b128..8017b12c use the low 16 bits without checking the array counts. */
#include "match/ctx.h"

typedef struct {
    char pad[0x13c];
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


Pickup *fn_8017b100(PickupManager *manager, u32 handle) {
    if (handle & 0x10000) {
        return manager->placed.item[handle & 0xffff];
    }
    if (handle & 0x20000) {
        return &manager->dynamic.item[handle & 0xffff];
    }
    return 0;
}
