/* CL_8023c8d0 @ 8023c8d0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-CL:8020f0a8) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8023c93c allocates the two arrays and sets the slot indices (stride 0x14).
 * Layout from 8023ca94, which searches by key and passes the handle at +4 to 8019420c.
 * As in 8023ca94, bytes +8..+0xb have no known type.
 * GC 80193e28 removes the effect via that same handle. */
#include "match/ctx.h"

typedef struct Slot {
    s32 index;
    s32 handle;
    u8 pad8[4];
    u32 key;
    s32 value;
} Slot;

typedef struct Table {
    s32 capacity;
    s32 count;
    Slot *slots;
    Slot **active;
} Table;

struct EffectTable;
extern struct EffectTable *sda13_m6a54;
void fn_80193e28(struct EffectTable *effects, s32 *handle);

void fn_8023c8d0(Table *table)
{
    Slot *slot;
    s32 i;

    for (i = 0; i < table->count; i++) {
        slot = table->active[i];
        fn_80193e28(sda13_m6a54, &slot->handle);
        slot->key = 0;
    }
    table->count = 0;
}
