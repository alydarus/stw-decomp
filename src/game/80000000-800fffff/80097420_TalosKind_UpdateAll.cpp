/* UpdateAll__9TalosKindFv @ 80097420  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: vtable 0x8031B1D0, installed only by the constructor 80097504, which the factory 8005b5ac calls for type 76 only
   (CT_TALOS in game_enums.h). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct ModelTable { void *model[10]; u8 x28; };
struct Interface1 { virtual void a(); };
struct Interface2 { virtual void a(); };
struct Interface3 { virtual void a(); };
struct Interface4 { virtual void a(); };
struct Interface5 { virtual void a(); };
/* constructor 0x8008e79c: the model table, five interface tables at +0x2c .. +0x3c, its own table at +0x50 */
struct CharacterKind : ModelTable, Interface1, Interface2, Interface3, Interface4, Interface5 {
    f32 size[3];
    u8 x4c, x4d;
    virtual ~CharacterKind();
};
extern "C" void Character_UpdatePose(Character *);
struct TalosKind : CharacterKind {    /* vtable 0x8031B1D0 */
    Character *character;    /* only one at a time */
    void UpdateAll();    /* vtable slot +0x60 */
};
void TalosKind::UpdateAll() {
    if (character) Character_UpdatePose(character);
}
