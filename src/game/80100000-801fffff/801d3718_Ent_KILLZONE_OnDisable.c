/* Ent_KILLZONE_OnDisable @ 801d3718  EXACT GC/2.7 -O4,s -str pool - (worker H2); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   80066724 dispatches +0x24 on enable and +0x28 on disable after testing the new state.
   Class: the loader switch of 80067ad0 sends entity type 54 to 8026b844, which builds this class (vtable 80330ca8);
   the Xbox build names type 54 ET_KILLZONE.
   Slot +0x28 of that vtable. +0xb08: the number of 12-byte target entries at +0xb04 (801d3f70, 801d4034). */
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef struct Character Character;
typedef struct {
    char p0[KILLZONE_TARGETS + 4];
    u32 target_count;
} Ent_KILLZONE;

extern void Ent_KILLZONE_clear_link_targets(Ent_KILLZONE *killzone, Character *target);
extern void Entity_remove_from_update_list(Ent_KILLZONE *killzone);

void OnDisable__12Ent_KILLZONEFi(Ent_KILLZONE *killzone) {
    while (killzone->target_count != 0) {
        killzone->target_count--;
    }
    Ent_KILLZONE_clear_link_targets(killzone, 0);
    Entity_remove_from_update_list(killzone);
}
