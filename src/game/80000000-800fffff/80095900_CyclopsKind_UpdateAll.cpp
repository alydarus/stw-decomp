/* UpdateAll__11CyclopsKindFv @ 80095900  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class name: 8005b5ac makes this class (vtable 0x8031b370) for type 10, CT_CYCLOPS
   (include/include/game_enums.h). Methods by table slot, from the bodies of the sibling classes. */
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
struct CyclopsKind : CharacterKind {
    Character *character;    /* only one at a time */
    void UpdateAll();    /* vtable slot +0x60 */
};
void CyclopsKind::UpdateAll() {
    if (character) Character_UpdatePose(character);
}
