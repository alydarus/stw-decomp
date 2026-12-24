/* Draw__12MinotaurKindFv @ 80095328  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   MinotaurKind: 8005b5ac makes this class (vtable 0x8031b3d8) for type 9, CT_MINOTAUR (game_enums.h).
   Draw: vtable slot +0x54, as Draw of 80095fec. The meshes and textures are named after the files the constructor
   80095504 loads. sda13_m72d8: the texture file "DATA\\CHR_MDLS\\STONE\\STONE", sda13_m72d4: "ENV.TM2" (both 8009799c).
   bone_matrices, flags233: character_generated.h. fade: 800e21d8 works on this object. */
//CPP
#include "match/ctx.h"
struct Flags8 { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Matrix44;
struct Fade { char p0[4]; };
struct Character {    /* include/include/character_generated.h */
    char p0[0x18c];
    Matrix44 *bone_matrices;
    char p190[0xa3];
    Flags8 flags233;
    char p234[0xc0c];
    Fade fade;    /* 800e21d8 */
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
/* three function statics and their first-use flags */
extern "C" u8 sda13_m72ec;
extern "C" s8 sda13_m72eb;
extern "C" int sda13_m72e8;
extern "C" s8 sda13_m72e4;
extern "C" u8 sda13_m72e3;
extern "C" s8 sda13_m72e2;
extern "C" TextureFile *sda13_m72d8;
extern "C" TextureRef *sda13_m72d4;
extern "C" {
void TextureSet_Bind(TextureSet *, int index);
void CharacterLighting_Apply(Fade *, int);
void fn_8020a9b8(SkinnedMesh *, Matrix44 *bones, u8, u8);
void fn_8020b398(SkinnedMesh *, Matrix44 *bones, int, u8, u8);
}
static inline void Bind(TextureRef *t) { if (t) TextureSet_Bind(t->set, t->index); }
struct MinotaurKind : CharacterKind {
    TextureFile textures;
    SkinnedMesh mesh, shineyMesh, shadowMesh;    /* files MINO, "shiney" and "shadow" (80095504) */
    Character *character;    /* only one at a time */
    void Draw();    /* vtable slot +0x54 */
};
void MinotaurKind::Draw() {
    if (character && character->flags233.b2) {
        if (drawAsStone) {
            Bind(sda13_m72d8->texture);
        } else {
            Bind(textures.texture);
        }
        CharacterLighting_Apply(&character->fade, 0);
        if (!sda13_m72eb) {
            sda13_m72ec = 1;
            sda13_m72eb = 1;
        }
        if (sda13_m72ec) {
            fn_8020a9b8(&mesh, character->bone_matrices, 1, 0);
            fn_8020a9b8(&shineyMesh, character->bone_matrices, 1, 0);
        }
        if (!sda13_m72e4) {
            sda13_m72e8 = 128;
            sda13_m72e4 = 1;
        }
        if (!drawAsStone) {
            Bind(sda13_m72d4);
            if (!sda13_m72e2) {
                sda13_m72e3 = 1;
                sda13_m72e2 = 1;
            }
            if (sda13_m72e3) fn_8020b398(&shineyMesh, character->bone_matrices, (u32)(sda13_m72e8 * 255) >> 7, 1, 0);
        }
    }
}
