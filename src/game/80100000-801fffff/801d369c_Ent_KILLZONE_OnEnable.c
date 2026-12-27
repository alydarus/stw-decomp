/* Ent_KILLZONE_OnEnable @ 801d369c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801d369c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   80066724 dispatches +0x24 on enable and +0x28 on disable after testing the new state.
   Class: the loader switch of 80067ad0 sends entity type 54 to 8026b844, which builds this class (vtable 80330ca8);
   the Xbox build names type 54 ET_KILLZONE.
   Slot +0x24 of that vtable. enable_frame / frame: 801cf734 compares the same two words, and 80170e74
   adds the frame time only when its copy of +0x44 of the entity manager has changed. +0xb08: the number of 12-byte target entries at +0xb04 (801d3f70, 801d4034). */
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef struct Character Character;
typedef struct {
    char p0[0x24];
    int enable_frame;
    char p28[KILLZONE_TARGETS + 4 - 0x28];
    u32 target_count;
} Ent_KILLZONE;
typedef struct {
    char p0[0x44];
    int frame;
} EntityManager;

extern EntityManager D_8035b330;
extern void OnEnable__11TriggerAreaFi(Ent_KILLZONE *killzone);
extern u8 Entity_is_enabled_with_parents(Ent_KILLZONE *killzone);
extern void Ent_KILLZONE_clear_link_targets(Ent_KILLZONE *killzone, Character *target);
extern void Entity_add_to_update_list(Ent_KILLZONE *killzone);

void OnEnable__12Ent_KILLZONEFi(Ent_KILLZONE *killzone) {
    OnEnable__11TriggerAreaFi(killzone);
    if (Entity_is_enabled_with_parents(killzone)) {
        while (killzone->target_count) killzone->target_count--;
        Ent_KILLZONE_clear_link_targets(killzone, 0);
        killzone->enable_frame = D_8035b330.frame;
        Entity_add_to_update_list(killzone);
    }
}
