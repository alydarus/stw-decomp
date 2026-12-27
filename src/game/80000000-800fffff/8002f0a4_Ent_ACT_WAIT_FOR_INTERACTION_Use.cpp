/* Use__28Ent_ACT_WAIT_FOR_INTERACTIONFP15EntityInterfaceUc @ 8002f0a4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: flags239 (character_generated.h); squad_filter (8002eb34 compares both); order_default (80044474);
   order_flags (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
/* class: the loader switch of 80067ad0 sends entity type 196 to 802712c4, which builds the class of vtable 80314324;
   Xbox switch 138791, case 137d89, names type 196 ET_ACT_WAIT_FOR_INTERACTION.
   vm65: slot +0x104 of that table. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* other class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned int u32;
struct Order;
/* vtable 80314324 */
struct Order {
    char p0[0x1c - 0x0];
    Bits8 order_flags;
    char p1d[0x20 - 0x1d];
    Character *owner;
    char p24[0x50 - 0x24];
    u32 squad_filter;
};
extern "C" {
void Character_SetOrder(Character *, void *, int);
void Entity_trigger_target_as_self(Order *);
}
/* the order ends: its owner goes on to the next one. Finish() in exact 8002f450 is the same code inlined */
extern "C" void Use__28Ent_ACT_WAIT_FOR_INTERACTIONFP15EntityInterfaceUc(Order *o) {
    o->order_flags.b1 = 0;
    Character *c = o->owner;
    if (o->squad_filter) c->flags239.b3 = 1;
    Entity_trigger_target_as_self(o);
    if (!o->order_flags.b1 && c->order_cur == o) Character_SetOrder(c, c->order_default, 1);
}
