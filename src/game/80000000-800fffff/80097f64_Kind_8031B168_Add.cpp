/* Add__13Kind_8031B168FP9Character @ 80097f64  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Vtable slot +0x48 of 0x8031B168 (and of its derived class, 0x8031B100): Add, as in the other kinds (800962d8, 80095878).
   character and group: 80098028; type and group are the arguments the constructor 80097b68 stores. */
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
extern "C" char D_803a912c[];
extern "C" void fn_8015bcbc(void *, Character *);
struct Kind_8031B168 : CharacterKind {    /* vtable 0x8031B168 */
    char p54[0xef0];
    int type;
    int group;
    char pf4c[0xc];
    Character *character;    /* only one at a time */
    void Add(Character *c);    /* vtable slot +0x48 */
};
void Kind_8031B168::Add(Character *c) {
    f32 scale[3];
    if (character && character->flags233.b4) {
        fn_8005be24(D_80358f58, character);
        character = 0;
    }
    character = c;
    fn_8008e874(this, type, scale);
    fn_8004423c(c, this, type, size, scale[0]);
    if (group) {
        fn_8018a4c8(D_803c6124, c, group);
    } else {
        c->flags5d1.b7 = 0;
    }
    fn_8015bcbc(D_803a912c, character);
}
