/* Ent_ACT_WAIT_FOR_INTERACTION_vm65 @ 8002f0a4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: flags239 (character_generated.h); squad_filter (8002eb34 compares both); order_default (80044474);
   order_flags (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
/* class: the loader switch of 80067ad0 sends entity type 196 to 802712c4, which builds the class of vtable 80314324;
   Xbox switch 138791, case 137d89, names type 196 ET_ACT_WAIT_FOR_INTERACTION.
   vm65: slot +0x104 of that table. */
//CPP
#include "match/ctx.h"

/* other class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Ent_ACT_WAIT_FOR_INTERACTION;
struct Character {
    char p0[0x239 - 0x0];
    Bits flags239;
    char p23a[0x53c - 0x23a];
    Ent_ACT_WAIT_FOR_INTERACTION *order;
    char p540[0x554 - 0x540];
    int order_default;
};
/* vtable 80314324 */
struct Ent_ACT_WAIT_FOR_INTERACTION {
    char p0[0x1c - 0x0];
    Bits order_flags;
    char p1d[0x20 - 0x1d];
    Character *owner;
    char p24[0x50 - 0x24];
    u32 squad_filter;
};
extern "C" {
void Character_SetOrder(Character *, int, int);
void Entity_trigger_self(Ent_ACT_WAIT_FOR_INTERACTION *);
}
/* the order ends: its owner goes on to the next one. Finish() in exact 8002f450 is the same code inlined */
extern "C" void Ent_ACT_WAIT_FOR_INTERACTION_vm65(Ent_ACT_WAIT_FOR_INTERACTION *o) {
    o->order_flags.b6 = 0;
    Character *c = o->owner;
    if (o->squad_filter) c->flags239.b4 = 1;
    Entity_trigger_self(o);
    if (!o->order_flags.b6 && c->order == o) Character_SetOrder(c, c->order_default, 1);
}
