/* UpdateAll__13Kind_8031B168Fv @ 800982c4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Vtable slot +0x60 of 0x8031B168 (and of 0x8031B100): UpdateAll, as in the other kinds (80097420, 80096444), which call
   one of the same two functions. character: 80098028. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x239];
    Bits flags239;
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
extern "C" void fn_800471f0(Character *);
extern "C" void fn_800473c8(Character *);
struct Kind_8031B168 : CharacterKind {    /* vtable 0x8031B168 */
    char p54[0xf04];
    Character *character;    /* only one at a time */
    void UpdateAll();    /* vtable slot +0x60 */
};
void Kind_8031B168::UpdateAll() {
    if (character) {
        if (character->flags239.b2) fn_800473c8(character);
        else fn_800471f0(character);
    }
}
