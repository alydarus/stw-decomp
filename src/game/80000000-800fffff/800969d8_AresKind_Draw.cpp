/* Draw__8AresKindFv @ 800969d8  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   AresKind: 8005b5ac makes this class (vtable 0x8031b238) for type 52, CT_ARES (game_enums.h).
   Draw: vtable slot +0x54, as Draw of 80095fec. The meshes and textures are named after the files the constructor
   80096ca4 loads. sda_m72d8: the texture file "DATA\\CHR_MDLS\\STONE\\STONE", sda_m72d4: "ENV.TM2" (both 8009799c).
   bone_matrices, flags233: character_generated.h. fade: 800e21d8 works on this object. Band: 80258354. */
/* extra_shine: drawn once as the strength of the shiney extras, then cleared. */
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
struct Band { char p0[0xd4]; int extra_shine; };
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
void CharacterMesh_DrawEnvMap(SkinnedMesh *, Matrix44 *bones, int, u8, u8);
}
extern TextureFile *sda_m72d8;
extern TextureRef *sda_m72d4;
extern Band *sda_m62a8;
static inline void Bind(TextureRef *t) { if (t) TextureSet_Bind(t->set, t->index); }
struct AresKind : CharacterKind {
    TextureFile textures, extraTextures;    /* files "body" and "extras" (80096ca4) */
    SkinnedMesh bodyStandard, extrasStandard, bodyShiney, extrasShiney, shadow;    /* named after their files */
    Character *characters[5];
    int type;
    u8 count;
    void Draw();    /* vtable slot +0x54 */
};
void AresKind::Draw() {
    Character *c;
    int i;
    if (count) {
        for (i = 0; i < 5; i++) {
            c = characters[i];
            if (c && c->flags233.b5) {
                if (drawAsStone) {
                    Bind(sda_m72d8->texture);
                } else {
                    Bind(textures.texture);
                }
                CharacterLighting_Apply(&(*(Fade *)&c->highlights), 0);
                CharacterMesh_Draw(&bodyStandard, ((Matrix44 *)c->anim.bone_matrices), 1, 0);
                CharacterMesh_Draw(&bodyShiney, ((Matrix44 *)c->anim.bone_matrices), 1, 0);
                if (!drawAsStone) Bind(extraTextures.texture);
                CharacterMesh_Draw(&extrasStandard, ((Matrix44 *)c->anim.bone_matrices), 1, 0);
                CharacterMesh_Draw(&extrasShiney, ((Matrix44 *)c->anim.bone_matrices), 1, 0);
                if (!drawAsStone) {
                    u32 scaledValue = i == 0 ? 0xff : 0x80;
                    Bind(sda_m72d4);
                    Bind(textures.texture);
                    scaledValue = scaledValue * 0xff >> 7;
                    CharacterMesh_DrawEnvMap(&bodyShiney, ((Matrix44 *)c->anim.bone_matrices), scaledValue, 1, 0);
                    Bind(extraTextures.texture);
                    CharacterMesh_DrawEnvMap(&extrasShiney, ((Matrix44 *)c->anim.bone_matrices), scaledValue, 1, 0);
                    if (i == 0) {
                        /* 80096b84-80096b9c initializes this static once, with no later read here. */
                        static int s = 1000;
                        int n = sda_m62a8->extra_shine;
                        sda_m62a8->extra_shine = 0;
                        while (n > 0) {
                            u32 v = n;
                            if ((u32)n > 0xff) v = 0xff;
                            CharacterMesh_DrawEnvMap(&extrasShiney, ((Matrix44 *)c->anim.bone_matrices), v * 0xff >> 7, 1, 0);
                            n -= 0xff;
                        }
                    }
                }
            }
        }
    }
}
