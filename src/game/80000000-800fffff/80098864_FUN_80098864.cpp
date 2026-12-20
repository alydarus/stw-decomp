/* 80098864 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Draw__13Kind_8031B100Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x18c];
    int skin;    /* handed to the draw functions */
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
struct Kind_8031B168 : CharacterKind {
    char p54[0xf04];
    Character *character;    /* only one at a time */
    virtual void Draw();    /* 0x8009809c, vtable slot +0x54 */
};
struct Kind_8031B100 : Kind_8031B168 {
    char xf5c[0x218];
    virtual void Draw();    /* vtable slot +0x54 */
};
extern "C" void fn_8020a9b8(void *, int skin, int, int);
void Kind_8031B100::Draw() {
    if (character) {
        Kind_8031B168::Draw();
        if (character->flags233.b2) fn_8020a9b8(xf5c, character->skin, 1, 0);
    }
}
