/* Ent_CUTSCENE_Trigger @ 8028d190  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: GC 80067ad0 case 101 (0x65) -> 8026d3cc -> ctor 8028cf80 (vtable 0x8033fddc, slot +0x18 Trigger,
   see sibling 8028d008 and 8028d224); Xbox entity type 101 = ET_CUTSCENE (vtable 0x29ee78).
   Cutscene field names start_waiting (+0x38) and playing (+0x39) match sibling 8028d224_Ent_CUTSCENE_Think.cpp;
   GC 8028d1a8 forms the world pointer used at 8028d1ac and 8028d1e0 for both player loads.
   Slot +0x120 (Think) is from include/entity_iface_803145bc.h (CharacterOrder). */
//CPP
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/entity_iface_803145bc.h"
#include "include/shared/character.h"

struct World {
    char p0[8];
    Character *player;
    static Character *Player();
};

struct Cutscene : CharacterOrder {
    char p14[0x38 - 0x14];
    u8 start_waiting;
    u8 playing;
};

extern "C" {
extern World D_80358f58;
void Character_Freeze(Character *, int);
void Entity_add_to_update_list(Cutscene *);
void Ent_CUTSCENE_End(Cutscene *);
void Trigger__12Ent_CUTSCENEFP15EntityInterface(Cutscene *self);
}

inline Character *World::Player() {
    World *world = &D_80358f58;
    return world->player;
}

void Trigger__12Ent_CUTSCENEFP15EntityInterface(Cutscene *self) {
    if (World::Player()->flags233.b1 && !self->playing) return;
    if (!self->playing) {
        self->start_waiting = 1;
        Character_Freeze(World::Player(), 0);
        Entity_add_to_update_list(self);
        self->Think();
    } else {
        Ent_CUTSCENE_End(self);
    }
}
