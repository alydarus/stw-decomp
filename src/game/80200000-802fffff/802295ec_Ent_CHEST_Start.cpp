/* Ent_CHEST_Start @ 802295ec  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Rewrite of a tricked match. Override of slot +0x10 (Start in entity_iface_803145bc.h) for the vtable 0x8033a7a4
 * (entry 0x8033a7b4). It counts the object in the shared total at r13-0x64c0 when its kind at +0xb4 is 0x18, calls
 * slot +0x94 (ResetState) of the part at +0xf8 and clears its +0x20, resets +0x94 to -1, passes the mode word at
 * r13-0x7c4c (kind 2) or r13-0x7c48 (any other) to Ent_CHEST_SetState, stores the matching flag in +0x34 and leaves the
 * update list.
 * - The kind test is a switch with one case and a default: the DOL branches cmpwi; beq; b (80229648..50); if/else
 *   inverts the test (1 compare shape off).
 * - The part's slot +0x94 is the empty base 80066a48 in the header, called with no argument. */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

struct Part_8033a7a4 : EntityInterface {
    char pad14[0x20 - 0x14];
    int order_state;
};

struct Ent_8033a7a4 : EntityInterface {
    char pad14[0x34 - 0x14];
    int health;
    char pad38[0x94 - 0x38];
    int sparks;
    char pad98[0xb0 - 0x98];
    int kind;
    int contents;
    char padb8[0xf8 - 0xb8];
    Part_8033a7a4 *order;
};

extern "C" {
extern int sda_m64c0;
extern s32 sda_m7c4c;
extern s32 sda_m7c48;
void Ent_CHEST_SetState(Ent_8033a7a4 *o, s32 *mode);
void Entity_remove_from_update_list(Ent_8033a7a4 *o);
}

extern "C" void Start__9Ent_CHESTFv(Ent_8033a7a4 *o)
{
    sda_m64c0 += (o->contents == 0x18);
    o->order->ResetState();
    o->order->order_state = 0;
    o->sparks = -1;
    switch (o->kind) {
    case 2:
        Ent_CHEST_SetState(o, &sda_m7c4c);
        o->health = 1;
        break;
    default:
        Ent_CHEST_SetState(o, &sda_m7c48);
        o->health = 0;
        break;
    }
    Entity_remove_from_update_list(o);
}
