/* Ent_TARGET_ACQUIRE_AREA_OnCharacterCross @ 801d0418  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5)
 * Xbox pair 0x11f750: when the alliance row of k (+0x232, Xbox +0x20a) in the table at 0x8038ca98 (Xbox 0x30f970)
 * has the bit of the group at +0x38: with the flag, 801d0594 (forwards k in r4 to 801e79a8 on o+0x5c; Xbox 0xcbff0 on
 * this+0x5c with k) and, once (+0x90), fn_80066f40 with the id at +0x94 and o (Xbox 0x133e50, push esi);
 * without it, 801d05b8 (Xbox 0xcc040 + 0x11f4e0). Grey call: the table test converts both values to u8 (clrlwi of
 * the int +0x38 at 801d0444, and the lbz row masked again by rlwinm at 801d0440, as the table method 800ab3c0 masks its
 * u8 row at 800ab3cc and as the published 801ca6f4 writes it). */
/* The published 801ca6f4 declares the shared mask array; 800ab43c and 800ab460 initialise separate subsequent fields. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
#include "include/shared/character.h"

extern u32 D_8038ca98[];

static inline bool includes_group(int row, int group) {
    return (D_8038ca98[(u8)row] & (1u << (u8)group)) != 0;
}


struct EntityManager;

struct O_801d0418 {
    u8 p0[0x38];
    int group;
    u8 p3c[0x90 - 0x3c];
    u8 triggered;
    u8 p91[3];
    int target_id;
};

extern EntityManager D_8035b330;

extern "C" {
void Ent_TARGET_ACQUIRE_AREA_add_target(O_801d0418 *o, Character *k);
void Ent_TARGET_ACQUIRE_AREA_release_target(O_801d0418 *o, Character *k);
void EntityManager_trigger(EntityManager *m, int idx, void *arg);
}

extern "C" void OnCharacterCross__23Ent_TARGET_ACQUIRE_AREAFP9CharacterUc(O_801d0418 *o, Character *k, u8 flag)
{
    if (includes_group(k->alliance_group, o->group)) {
        if (flag) {
            Ent_TARGET_ACQUIRE_AREA_add_target(o, k);
            if (!o->triggered) {
                EntityManager_trigger(&D_8035b330, o->target_id, o);
                o->triggered = 1;
            }
        } else {
            Ent_TARGET_ACQUIRE_AREA_release_target(o, k);
        }
    }
}
