/* DrawShadow__12MinotaurKindFv @ 80095498  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   MinotaurKind: 8005b5ac makes this class (vtable 0x8031b3d8) for type 9, CT_MINOTAUR (game_enums.h).
   DrawShadow: vtable slot +0x58; it draws the mesh that the constructor 80095504 loads from the file "shadow", with the
   matrix of 800479a0. bone_matrices, flags233: character_generated.h. */
//CPP
#include "match/ctx.h"
struct Flags8 { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Matrix44;
struct Character {    /* include/include/character_generated.h */
    char p0[0x18c];
    Matrix44 *bone_matrices;
    char p190[0xa3];
    Flags8 flags233;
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
int Character_GetShadowMatrix(Character *, f32 *matrix, u8 *nearby);
void fn_8020b12c(SkinnedMesh *, Matrix44 *bones, f32 *matrix);
}
struct MinotaurKind : CharacterKind {
    TextureFile textures;
    SkinnedMesh mesh, shineyMesh, shadowMesh;    /* files MINO, "shiney" and "shadow" (80095504) */
    Character *character;    /* only one at a time */
    void DrawShadow();    /* vtable slot +0x58 */
};
void MinotaurKind::DrawShadow() {
    u8 nearby;
    f32 matrix[16];
    if (character) {
        if (character->flags233.b2) {
            if (Character_GetShadowMatrix(character, matrix, &nearby) & 0xff) {
                fn_8020b12c(&shadowMesh, character->bone_matrices, matrix);
            }
        }
    }
}
