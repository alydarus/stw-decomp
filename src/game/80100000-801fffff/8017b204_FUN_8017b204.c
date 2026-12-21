/* FUN_8017b204 @ 8017b204  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017a848 and 8017a248 label the placed and dynamic pickup arrays. GC 8017acd8 indexes 0x13c-byte Pickups.
 * GC 8017b210..8017b218 indexes by the supplied slot without a range check. */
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

u8 fn_80066434(Pickup *);

s32 fn_8017b204(PickupManager *manager, u32 index) {
    return fn_80066434(&manager->dynamic.item[index]) == 0;
}
