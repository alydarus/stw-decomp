/* SejanusFireballEffects_Free @ 8023c82c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) locals decl order: char *e first; z=0 shared; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8023c93c allocates the two arrays and sets the slot indices (stride 0x14).
 * Layout from 8023ca94, which searches by key and passes the handle at +4 to 8019420c.
 * As in 8023ca94, bytes +8..+0xb have no known type.
 * GC 80193e28 removes the effect via that same handle.
 * GC 802c2f6c is the runtime __destroy_new_array. GC 80268d78 frees the pointer list. */
#include "match/ctx.h"

typedef struct Slot {
    s32 index;
    s32 handle;
    u8 pad8[4];
    u32 key;
    s32 value;
} Slot;

typedef struct SejanusFireballEffects {
    s32 capacity;
    s32 count;
    Slot *slots;
    Slot **active;
} SejanusFireballEffects;

struct EffectTable;
extern struct EffectTable *sda13_m6a54;
void SpriteEffectsManager_RemoveEffect(struct EffectTable *effects, s32 *handle);
void Memory_Free(void *ptr);
Slot *SejanusFireballEffect_dtor(Slot *slot, s16 flags);
void __destroy_new_array(void *block, Slot *(*destructor)(Slot *, s16));

void SejanusFireballEffects_Free(SejanusFireballEffects *table)
{
    Slot *slot;
    s32 i;

    for (i = 0; i < table->count; i++) {
        slot = table->active[i];
        SpriteEffectsManager_RemoveEffect(sda13_m6a54, &slot->handle);
        slot->key = 0;
    }
    table->count = 0;
    if (table->slots != NULL) {
        __destroy_new_array(table->slots, SejanusFireballEffect_dtor);
        table->slots = NULL;
    }
    if (table->active != NULL) {
        Memory_Free(table->active);
        table->active = NULL;
    }
}
