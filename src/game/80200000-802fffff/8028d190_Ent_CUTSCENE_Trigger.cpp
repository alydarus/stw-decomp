/* Ent_CUTSCENE_Trigger @ 8028d190  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: GC 80067ad0 case 101 (0x65) -> 8026d3cc -> ctor 8028cf80 (vtable 0x8033fddc, slot +0x18 Trigger,
   see sibling 8028d008 and 8028d224); Xbox entity type 101 = ET_CUTSCENE (vtable 0x29ee78).
   Cutscene field names start_waiting (+0x38) and playing (+0x39) match sibling 8028d224_fn_8028d224.cpp;
   GC 8028d1a8 forms the world pointer used at 8028d1ac and 8028d1e0 for both player loads.
   Slot +0x120 (vf120) is from include/entity_iface_803145bc.h (Class_v803145bc). */
//CPP
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "include/entity_iface_803145bc.h"

struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Character { char p0[0x233]; Bits flags233; };
struct World {
    char p0[8];
    Character *player;
    static Character *Player();
};

struct Cutscene : Class_v803145bc {
    char p14[0x38 - 0x14];
    u8 start_waiting;
    u8 playing;
};

extern "C" {
extern World D_80358f58;
void Character_Freeze(Character *, int);
void fn_80066840(Cutscene *);
void fn_8028d50c(Cutscene *);
void Ent_CUTSCENE_Trigger(Cutscene *self);
}

inline Character *World::Player() {
    World *world = &D_80358f58;
    return world->player;
}

void Ent_CUTSCENE_Trigger(Cutscene *self) {
    if (World::Player()->flags233.b1 && !self->playing) return;
    if (!self->playing) {
        self->start_waiting = 1;
        Character_Freeze(World::Player(), 0);
        fn_80066840(self);
        self->vf120();
    } else {
        fn_8028d50c(self);
    }
}
