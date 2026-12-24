/* TheSpartanKind::Add @ 80091bb4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Add__13Kind_8031B098FP9Character; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Takes the character, starts it as type 0 at full scale and gets its colour entry (number 11) from 8018a674.
   TheSpartanKind: 8005b5ac builds this class for character type 0 (CT_THE_SPARTAN) only, and its constructor 800910f0 loads
   "DATA\CHR_MDLS\SPARTAN\". */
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
    u8 x4c, stone;    /* stone: set by 8008e85c when 8005c4a4 turns the kind to stone */
    virtual ~CharacterKind();
};
extern "C" void Character_AttachToKind(Character *, ModelTable *, int type, const f32 *size, f32 scale);
extern "C" char D_803C6124[];
extern "C" void *WeaponTrails_Claim(void *, Character *, int);
struct TheSpartanKind : CharacterKind {
    char p54[0x5400];
    Character *character;    /* only one at a time */
    char p5458[0x708];
    void *colour_entry;
    void Add(Character *c);    /* vtable slot +0x48 */
};
void TheSpartanKind::Add(Character *c) {
    character = c;
    Character_AttachToKind(character, this, 0, size, 1.0f);
    colour_entry = WeaponTrails_Claim(D_803C6124, c, 11);
}
