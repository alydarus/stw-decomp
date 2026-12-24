/* HydraHeads_OnHeadDestroyed @ 8014a6ec  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* unless told to skip while the top bit of +0x20 is set: refresh (HydraHeads_EndStrain on HydraHeads_Get's result), update the
   child at +0x34c (HydraHeadEntity_on_head_destroyed), then poke (Ent_ACT_HYDRA_HEAD_set_state) every child in the table at +0x30c, and the one at +0x34c
   when +0x2e3 is set, whose state +0x58 is 6 */
typedef struct Child8014a6ec {
    u8 x0[0x58];
    int state;
} Child8014a6ec;
typedef struct Obj8014a6ec {
    u8 x0[0x20];
    u8 bit7 : 1, x20_lo : 7;
    u8 x21[0x20e - 0x21];
    u8 childCount;
    u8 x20f[0x2e3 - 0x20f];
    u8 mother_raised;
    u8 x2e4[0x30c - 0x2e4];
    Child8014a6ec *children[16];
    Child8014a6ec *mother_entity;
} Obj8014a6ec;
extern char D_80358F58[];
void ActiveCharacters_RumbleLong(char *);
void HydraHeads_EndStrain(void *);
void Ent_ACT_HYDRA_HEAD_set_state(Child8014a6ec *, int);
void HydraHeadEntity_on_head_destroyed(Child8014a6ec *, u8, int);
void *HydraHeads_Get(void);
void HydraHeads_OnHeadDestroyed(Obj8014a6ec *obj, u8 force) {
    u32 i;
    if (force == 0 && obj->bit7) {
        return;
    }
    HydraHeads_EndStrain(HydraHeads_Get());
    HydraHeadEntity_on_head_destroyed(obj->mother_entity, force, 15);
    for (i = 0; i < obj->childCount; i++) {
        Child8014a6ec *child = obj->children[i];
        if (child->state == 6) {
            Ent_ACT_HYDRA_HEAD_set_state(child, 1);
        }
    }
    if (obj->mother_raised != 0 && obj->mother_entity->state == 6) {
        Ent_ACT_HYDRA_HEAD_set_state(obj->mother_entity, 1);
    }
    ActiveCharacters_RumbleLong(D_80358F58);
}
