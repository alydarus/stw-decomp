/* Add__9TalosKindFP9Character @ 80097768  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: vtable 0x8031B1D0, installed only by the constructor 80097504, which the factory 8005b5ac calls for type 76 only
   (CT_TALOS in game_enums.h).
   Add: vtable slot +0x48, as in the other kinds (800962d8, 80095878). The character is the one of UpdateAll (80097420);
   type and group are the constructor's arguments (group: 80098028 names the same use with 8018a99c). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x233];
    Bits flags233;
    char p234[0x39d];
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
extern "C" char D_80358f58[];
extern "C" char D_803c6124[];
extern "C" int fn_8005be24(void *, Character *);
extern "C" void fn_8008e874(ModelTable *, int type, f32 *scale);
extern "C" void fn_8004423c(Character *, ModelTable *, int type, const f32 *size, f32 scale);
extern "C" void fn_8018a4c8(void *, Character *, int group);
struct TalosKind : CharacterKind {    /* vtable 0x8031B1D0 */
    Character *character;    /* only one at a time */
    int type;
    char p5c[0x660];
    int group;
    void Add(Character *c);    /* vtable slot +0x48 */
};
void TalosKind::Add(Character *c) {
    f32 scale[3];
    if (character && character->flags233.b4) {
        fn_8005be24(D_80358f58, character);
        character = 0;
    }
    character = c;
    fn_8008e874(this, type, scale);
    fn_8004423c(character, this, type, size, scale[0]);
    if (group) {
        fn_8018a4c8(D_803c6124, c, group);
    } else {
        c->flags5d1.b7 = 0;
    }
}
