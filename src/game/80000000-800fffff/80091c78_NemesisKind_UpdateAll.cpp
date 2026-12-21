/* NemesisKind::UpdateAll @ 80091c78  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func UpdateAll__13Kind_8031B6B0Fv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Updates the one character of this kind, if there is one (800473c8 builds its matrices).
   NemesisKind: 8005b5ac builds this class for character type 0x38 (CT_NEMESIS) only, and its constructor 800920dc loads
   from "DATA\CHR_MDLS\NEMESIS\". */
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
extern "C" void fn_800473c8(Character *);
struct NemesisKind : CharacterKind {
    char p54[0x654];
    Character *character;    /* only one at a time */
    void UpdateAll();    /* vtable slot +0x60 */
};
void NemesisKind::UpdateAll() {
    if (character) fn_800473c8(character);
}
