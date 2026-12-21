/* Add__9LadonKindFP9Character @ 8009687c  EXACT GC/2.7 -O4,s -str pool - sm, worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   LadonKind: 8005b5ac makes this class (vtable 0x8031b2a0) for type 57, CT_LADON (game_enums.h).
   Add: vtable slot +0x48, as Add of 80095878: it takes the character in and starts it with this kind's type and size
   (8004423c). type: the row the constructor 80096528 uses in the tables of model directories and names. */
//CPP
#include "match/ctx.h"
struct Flags8 { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {    /* include/include/character_generated.h */
    char p0[0x5d1];
    Flags8 flags5d1;
};
struct TextureSet;
struct TextureRef { TextureSet *set; int index; };
/* filled by 8020e388, released by 8020e424 */
struct TextureFile { void *file; void *buffer; TextureRef *texture; };
struct SkinnedMesh { char p0[0x218]; };    /* a .sam file loaded by 8020c844 */
struct ModelTable { void *model[10]; u8 modelCount; };
struct Interface1 { virtual void a(); };
struct Interface2 { virtual void a(); };
struct Interface3 { virtual void a(); };
struct Interface4 { virtual void a(); };
struct Interface5 { virtual void a(); };
/* constructor 0x8008e79c: the model table, five interface tables at +0x2c .. +0x3c, its own table at +0x50 */
struct CharacterKind : ModelTable, Interface1, Interface2, Interface3, Interface4, Interface5 {
    f32 size[3];
    u8 x4c;
    u8 drawAsStone;    /* +0x4d: the draw functions then bind the stone texture */
    virtual ~CharacterKind();
};
extern "C" {
void fn_8008e874(ModelTable *, int type, f32 *scale);
void fn_8004423c(Character *, ModelTable *, int type, const f32 *size, f32 scale);
}
struct LadonKind : CharacterKind {
    TextureFile textures, wingTextures;
    SkinnedMesh mesh, wingMesh;    /* files LADON and "wings" (80096528) */
    Character *character;    /* only one at a time */
    int type;
    void Add(Character *c);    /* vtable slot +0x48 */
};
void LadonKind::Add(Character *c) {
    f32 scale;
    character = c;
    fn_8008e874(this, type, &scale);
    fn_8004423c(character, this, type, size, scale);
    character->flags5d1.b7 = 0;
}
