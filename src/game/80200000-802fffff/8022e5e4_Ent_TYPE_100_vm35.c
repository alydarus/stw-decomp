/* Ent_INANIMATE_OBJECT_vm35 @ 8022e5e4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8033b8d8 +8c points here. Slot +148 (8022f29c) subtracts an amount
   from +34 at 8022f2e8..fc, or clears it via 8022f3c0. 8022f354..60 computes
   the difference from the initial amount at +48, restored by 8022f794. */
#include "match/ctx.h"

struct Entity_8033B8D8 {
    char base[0x34];
    u32 remaining;
};

void fn_80066724(struct Entity_8033B8D8 *, int);

u8 *fn_8022e5e4(struct Entity_8033B8D8 *entity, u8 *data) {
    entity->remaining = data[0];
    entity->remaining |= (u32)data[1] << 8;
    entity->remaining |= (u32)data[2] << 16;
    entity->remaining |= (u32)data[3] << 24;
    if (entity->remaining == 0) {
        fn_80066724(entity, 0);
    }
    return data + 4;
}
