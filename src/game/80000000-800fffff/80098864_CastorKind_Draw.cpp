/* Draw__10CastorKindFv @ 80098864  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: vtable 0x8031B100, installed only by the constructor 80098304, which the factory 8005b5ac calls for type 14 only
   (CT_CASTOR in game_enums.h; its model folder in the table at 0x80318280 is "DATA\CHR_MDLS\CASTOR\"). The mesh it adds
   is the first of the three files "spear0", "spear1", "spear2" that the constructor loads. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x18c];
    void *bone_matrices;    /* character_generated.h +0x18c */
    char p190[0xa3];
    Bits flags233;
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
struct Mesh { char p0[0x218]; };    /* 0x8020c844 loads one from a .sam file */
struct Kind_8031B168 : CharacterKind {    /* vtable 0x8031B168 */
    char p54[0xf04];
    Character *character;    /* only one at a time */
    virtual void Draw();    /* 0x8009809c, vtable slot +0x54 */
};
struct CastorKind : Kind_8031B168 {    /* vtable 0x8031B100 */
    Mesh spear[3];
    virtual void Draw();    /* vtable slot +0x54 */
};
extern "C" void fn_8020a9b8(Mesh *, void *bone_matrices, int, int);
void CastorKind::Draw() {
    if (character) {
        Kind_8031B168::Draw();
        if (character->flags233.b2) fn_8020a9b8(&spear[0], character->bone_matrices, 1, 0);
    }
}
