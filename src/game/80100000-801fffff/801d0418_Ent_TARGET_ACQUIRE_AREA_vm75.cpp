/* Ent_TARGET_ACQUIRE_AREA_vm75 @ 801d0418  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: the loader switch of 80067ad0 sends entity type 166 to 8026ffe8, which builds this class (vtable 80330458);
   8006901c holds "ET_TARGET_ACQUIRE_AREA" for the same number, and so does the Xbox build.
   vm75: slot +0x12c of that vtable.
 * Xbox pair 0x11f750: when the alliance row of k (+0x232, Xbox +0x20a) in the table at 0x8038ca98 (Xbox 0x30f970)
 * has the bit of the group at +0x38: with the flag, 801d0594 (forwards k in r4 to 801e79a8 on o+0x5c; Xbox 0xcbff0 on
 * this+0x5c with k) and, once (+0x90), EntityManager_trigger with the id at +0x94 and o (Xbox 0x133e50, push esi);
 * without it, 801d05b8 (Xbox 0xcc040 + 0x11f4e0). Grey call: the table test converts both values to u8 (clrlwi of
 * the int +0x38 at 801d0444, and the lbz row masked again by rlwinm at 801d0440, as the table method 800ab3c0 masks its
 * u8 row at 800ab3cc and as the published 801ca6f4 writes it). */
/* The published 801ca6f4 declares the shared mask array; 800ab43c and 800ab460 initialise separate subsequent fields. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

extern u32 D_8038ca98[];

static inline bool includes_group(int row, int group) {
    return (D_8038ca98[(u8)row] & (1u << (u8)group)) != 0;
}

struct Character {
    u8 p0[0x232];
    u8 alliance_group;
};

struct EntityManager;

struct Ent_TARGET_ACQUIRE_AREA {
    u8 p0[0x38];
    int alliance_group;
    u8 p3c[0x90 - 0x3c];
    u8 triggered;
    u8 p91[3];
    int trigger_id;
};

extern EntityManager D_8035b330;

extern "C" {
void FUN_801d0594(Ent_TARGET_ACQUIRE_AREA *area, Character *character);
void FUN_801d05b8(Ent_TARGET_ACQUIRE_AREA *area, Character *character);
void EntityManager_trigger(EntityManager *m, int idx, void *arg);
}

extern "C" void Ent_TARGET_ACQUIRE_AREA_vm75(Ent_TARGET_ACQUIRE_AREA *area, Character *character, u8 flag)
{
    if (includes_group(character->alliance_group, area->alliance_group)) {
        if (flag) {
            FUN_801d0594(area, character);
            if (!area->triggered) {
                EntityManager_trigger(&D_8035b330, area->trigger_id, area);
                area->triggered = 1;
            }
        } else {
            FUN_801d05b8(area, character);
        }
    }
}
