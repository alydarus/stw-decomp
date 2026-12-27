/* OnLeave__24Ent_ACT_ATTACK_INANIMATEFP15EntityInterfaceP14CharacterOrder @ 80036d74  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: slot (8022f000 fills them, 8022f274 gives the slot back). */
/* Class: the loader switch of 80067ad0 sends entity type 99 to 8026d22c, which builds this class (vtable
   8031269c); the Xbox build names type 99 ET_ACT_ATTACK_INANIMATE. vm74: slot +0x128 of that vtable. */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
/* vtable 8031269c */
struct Ent_ACT_ATTACK_INANIMATE {
    char p0[0x58 - 0x0];
    void *user;
    u8 slot;
};
extern "C" void Ent_INANIMATE_OBJECT_ReleaseAttackPoint(void *, int);
extern "C" void OnLeave__24Ent_ACT_ATTACK_INANIMATEFP15EntityInterfaceP14CharacterOrder(Ent_ACT_ATTACK_INANIMATE *o) {
    if (o->slot) {
        Ent_INANIMATE_OBJECT_ReleaseAttackPoint(o->user, o->slot);
        o->slot = 0;
    }
}
