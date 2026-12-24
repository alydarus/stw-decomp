/* Draw__9LadonKindFv @ 80096470  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   LadonKind: 8005b5ac makes this class (vtable 0x8031b2a0) for type 57, CT_LADON (game_enums.h).
   Draw: vtable slot +0x54, as Draw of 80095fec. The meshes and textures are named after the files the constructor
   80096528 loads. bone_matrices, flags233: character_generated.h. fade: 800e21d8 works on this object. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
/* notes on members, from the copy that stood here:
 * Character +0xe40 800e21d8
 */
struct Matrix44;
struct Fade { char p0[4]; };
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
void TextureSet_Bind(TextureSet *, int index);
void CharacterLighting_Apply(Fade *, int);
void CharacterMesh_Draw(SkinnedMesh *, Matrix44 *bones, u8, u8);
}
static inline void Bind(TextureRef *t) { if (t) TextureSet_Bind(t->set, t->index); }
struct LadonKind : CharacterKind {
    TextureFile textures, wingTextures;
    SkinnedMesh mesh, wingMesh;    /* files LADON and "wings" (80096528) */
    Character *character;    /* only one at a time */
    int type;
    void Draw();    /* vtable slot +0x54 */
};
void LadonKind::Draw() {
    if (character && character->flags233.b5) {
        Bind(textures.texture);
        CharacterLighting_Apply(&(*(Fade *)&character->highlights), 0);
        CharacterMesh_Draw(&mesh, ((Matrix44 *)character->anim.bone_matrices), 1, 0);
        Bind(wingTextures.texture);
        CharacterMesh_Draw(&wingMesh, ((Matrix44 *)character->anim.bone_matrices), 1, 0);
    }
}
