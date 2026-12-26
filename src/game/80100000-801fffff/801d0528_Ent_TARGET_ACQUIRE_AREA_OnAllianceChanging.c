/* Ent_TARGET_ACQUIRE_AREA_OnAllianceChanging @ 801d0528  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 166 to 8026ffe8, which builds this class (vtable 80330458);
   8006901c holds "ET_TARGET_ACQUIRE_AREA" for the same number, and so does the Xbox build.
   vm69: slot +0x114 of that vtable. D_8038ca98: the alliance table, one bit mask per group. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct {
    char p0[0x38];
    s32 alliance_group;
} Ent_TARGET_ACQUIRE_AREA;

extern u32 D_8038CA98[];
extern void Ent_TARGET_ACQUIRE_AREA_remove_target(Ent_TARGET_ACQUIRE_AREA *area, Character *character);

void OnAllianceChanging__23Ent_TARGET_ACQUIRE_AREAFPviUc(Ent_TARGET_ACQUIRE_AREA *area, Character *character, int unused, u8 group) {
    if (!((1 << (u8)area->alliance_group) & D_8038CA98[group])) Ent_TARGET_ACQUIRE_AREA_remove_target(area, character);
}
