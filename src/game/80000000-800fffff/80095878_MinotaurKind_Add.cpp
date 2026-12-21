/* Add__12MinotaurKindFP9Character @ 80095878  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class name: 8005b5ac makes this class (vtable 0x8031b3d8) for type 9, CT_MINOTAUR
   (include/include/game_enums.h). Methods by table slot, from the bodies of the sibling classes. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x5d1];
    Bits flags5d1;
};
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
extern "C" void fn_8008e874(ModelTable *, int type, f32 *scale);
extern "C" void fn_8004423c(Character *, ModelTable *, int type, const f32 *size, f32 scale);
struct MinotaurKind : CharacterKind {
    char p54[0x654];
    Character *character;    /* only one at a time */
    void Add(Character *c);    /* vtable slot +0x48 */
};
void MinotaurKind::Add(Character *c) {
    f32 scale;
    fn_8008e874(this, 9, &scale);
    character = c;
    fn_8004423c(character, this, 9, size, scale);
    character->flags5d1.b7 = 0;
}
