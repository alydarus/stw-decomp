/* Draw__9StoneKindFv @ 80094654  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   StoneKind: 8005b5ac makes this class (vtable 0x8031b510) for type 22, CT_STONE_CHARACTER (game_enums.h).
   Draw: vtable slot +0x54, as Draw of 80095fec; it binds a texture and draws each visible character's mesh.
   sda_m72d8: the texture file "DATA\\CHR_MDLS\\STONE\\STONE" (8009799c). The meshes are those of the type the skeleton
   belongs to (battle_table of skeleton_generated.h).
   bone_matrices, flags233: character_generated.h. to_eye: 800471f0 stores the camera eye (+0x1c of 803849c8, set by
   Camera::SetEye 800ff3fc) minus the position there. fade: 800e21d8 works on this object. */
//CPP
#include "match/ctx.h"
struct Flags8 { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Vec4 { f32 x, y, z, w; };
struct Matrix44;
struct Skeleton { char p0[0x61c]; int battle_table; };
struct Fade { char p0[4]; };
struct Character {    /* include/include/character_generated.h */
    char p0[0x188];
    Skeleton *skeleton;
    Matrix44 *bone_matrices;
    char p190[0x48];
    Vec4 to_eye;    /* camera eye minus position, set by the update functions (800471f0) */
    char p1e8[0x4b];
    Flags8 flags233;
    char p234[0x11e];
    Flags8 flags352;
    char p353[0x2b5];
    Character *next;
    char p60c[0x834];
    Fade fade;    /* 800e21d8 */
};
struct CharacterList {
    Character *first, *last;
    u32 count;
};
struct TextureSet;
struct TextureRef { TextureSet *set; int index; };
/* filled by 8020e388, released by 8020e424 */
struct TextureFile { void *file; void *buffer; TextureRef *texture; };
struct LodMeshes;    /* 0xee4 bytes, loaded by 8020daf8; 8020e020 picks the mesh by distance */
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
int fn_8020e020(LodMeshes *, Matrix44 *bones, const Vec4 *to_eye, int, bool);    /* 800940e0 passes the inverse of bit 1 at +0x23a */
extern LodMeshes *D_8038b370[];
extern TextureFile *sda_m72d8;
}
struct StoneKind : CharacterKind {
    int x54;
    CharacterList list;
    void Draw();    /* vtable slot +0x54 */
};
void StoneKind::Draw() {
    if (list.count) {
        u8 bound = 0;
        for (Character *c = list.first; c; c = c->next) {
            if (c->flags233.b2) {
                if (!bound) {
                    TextureRef *t = sda_m72d8->texture;
                    if (t) TextureSet_Bind(t->set, t->index);
                    bound = 1;
                }
                CharacterLighting_Apply(&c->fade, 0);
                fn_8020e020(D_8038b370[c->skeleton->battle_table], c->bone_matrices, &c->to_eye, (u8)(c->flags352.b7 != 0), 1);
            }
        }
    }
}
