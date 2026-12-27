/* Ent_ACT_CIVILIAN_PATROL_vm74 @ 80030698  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: chat_manager, chatting (801d29f4 / 801d3184: ET_GENERIC_CHAT_MANAGER). */
/* Class: the loader switch of 80067ad0 sends entity type 164 to 8026fea0, which builds this class (vtable
   80313b5c); the Xbox build names type 164 ET_ACT_CIVILIAN_PATROL; its think tests the kind (+0x18) of its
   neighbours for the panic activity, 0x1e. vm74: slot +0x128 of that vtable. */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Attached;
/* vtable 80313b5c */
struct Ent_ACT_CIVILIAN_PATROL {
    char p0[0xbc];
    bool chatting;
    Attached *chat_manager;
};
extern "C" void Ent_GENERIC_CHAT_MANAGER_clear_state(Attached *);
extern "C" void OnLeave__23Ent_ACT_CIVILIAN_PATROLFP15EntityInterfaceP14CharacterOrder(Ent_ACT_CIVILIAN_PATROL *o) {
    if (o->chat_manager && o->chatting) Ent_GENERIC_CHAT_MANAGER_clear_state(o->chat_manager);
}
