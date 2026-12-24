/* 80096444 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func UpdateAll__13Kind_8031B2A0Fv */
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
extern "C" void Character_UpdatePoseVariant2(Character *);
struct Kind_8031B2A0 : CharacterKind {
    char p54[0x448];
    Character *character;    /* only one at a time */
    void UpdateAll();    /* vtable slot +0x60 */
};
void Kind_8031B2A0::UpdateAll() {
    if (character) Character_UpdatePoseVariant2(character);
}
