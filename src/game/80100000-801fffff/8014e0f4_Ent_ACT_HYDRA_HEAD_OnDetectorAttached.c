/* Ent_ACT_HYDRA_HEAD_OnDetectorAttached @ 8014e0f4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323bdc and 1 other tables. Slot +0x140 of the order interface (entity_iface_803145bc.h). */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct { char p0[0x3d8]; Character *detector; } Object;

void OnDetectorAttached__18Ent_ACT_HYDRA_HEADFP15EntityInterfaceUc(Object *o, Character *c, u8 kind) {
    c->flags239.b0 = 0;
    if (kind == 6) o->detector = c;
}
