/* Character_SetOrder @ 800440ec  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Switches a Character's current order. Xbox partner 0xa5410 (thiscall, ret 8: new order and notify flag) has the
   same flow: unless the two top bits of +0x233 are clear and the Health hp is non-zero, only orders of type 8/0x14
   pass; then +0x128(this, next) on the old order, store the new one at +0x53c, make it point back at the Character
   (+0x20), set bit 0x40 of its +0x1c, call +0x12c on the old order when notify is set, and +0x124(old) on the new.
   Evidence: 800468e0 inlines this same body (800469b4..80046a90) as Ch::set_order from the shared header, so the
   out-of-line copy here is that inline method; the callers (801d9850, 800468e0) pass the notify flag as a byte.
   Order slots +0x124/+0x128/+0x12c come from Class_v803145bc (include/entity_iface_803145bc.h). */
#include "include/character_hit_800468e0.h"

extern "C" void Character_SetOrder(Ch *c, CharacterOrderState *next, u8 notify) {
    c->set_order(next, notify);
}
