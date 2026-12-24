/* 80043c64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80043c64; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   8004036c declares Character::Trigger(Entity *) at 803164dc + 0x18, pointing here. Corresponding slots
   8033a7bc, 8033bbf4 and 8033bfc4 point to Chest::Trigger (802296dc), Lever::Trigger (80230cb8)
   and Shrine::Trigger (80232e48). flags234 from character_generated.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character { char p0[0x234]; Bits flags234; };
extern "C" void Character_Freeze(Character *, bool);
extern "C" void Character_Unfreeze(Character *);
struct Entity;
extern "C" void Character_Trigger(Character *c, Entity *) {
    if (!c->flags234.b1) Character_Freeze(c, true);
    else Character_Unfreeze(c);
}
