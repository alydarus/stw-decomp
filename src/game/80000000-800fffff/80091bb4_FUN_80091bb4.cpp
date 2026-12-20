/* 80091bb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Add__13Kind_8031B098FP9Character */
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
extern "C" void fn_8004423c(Character *, ModelTable *, int type, const f32 *size, f32 scale);
extern "C" char D_803C6124[];
extern "C" void *fn_8018a674(void *, Character *, int);
struct Kind_8031B098 : CharacterKind {
    char p54[0x5400];
    Character *character;    /* only one at a time */
    char p5458[0x708];
    void *x5b60;
    void Add(Character *c);    /* vtable slot +0x48 */
};
void Kind_8031B098::Add(Character *c) {
    character = c;
    fn_8004423c(character, this, 0, size, 1.0f);
    x5b60 = fn_8018a674(D_803C6124, c, 11);
}
