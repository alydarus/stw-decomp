/* Draw__16MedusaSnakesKindFv @ 80095fec  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class name: 8005b5ac makes this class (vtable 0x8031b308) for type 26, CT_MEDUSA_SNAKES
   (include/include/game_enums.h). Methods by table slot, from the bodies of the sibling classes. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Vec4 { f32 x, y, z, w; };
struct Matrix44;
struct Fade { char p0[4]; };
struct Character {
    char p0[0x18c];
    Matrix44 *bone_matrices;    /* character_generated.h */
    char p190[0x48];
    Vec4 to_eye;    /* 800471f0: camera eye (Camera::SetEye 800ff3fc) minus position */
    char p1e8[0x4b];
    Bits flags233;
    char p234[0x3d4];
    Character *next;
    char p60c[0x834];
    Fade fade;    /* 800e21d8 */
};
struct CharacterList {
    Character *first, *last;
    int count;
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
struct LodMeshes { char p0[0xee4]; };    /* 0x80093cb4 allocates one with this size */
struct TextureSet;
struct TextureRef { TextureSet *set; int index; };
extern "C" void TextureSet_Bind(TextureSet *, int index);
extern "C" void CharacterLighting_Apply(Fade *, int);
extern "C" int fn_8020e020(LodMeshes *, Matrix44 *bones, const Vec4 *to_eye, int, bool);    /* 800940e0 passes the inverse of bit 1 at +0x23a */
struct MedusaSnakesKind : CharacterKind {
    char p54[0x8];
    TextureRef *texture;
    LodMeshes meshes;    /* +0x60, loaded by 8020daf8 in the constructor 80096084 */
    int xf44;
    CharacterList list;
    void Draw();    /* vtable slot +0x54 */
};
void MedusaSnakesKind::Draw() {
    if (list.count) {
        if (texture) TextureSet_Bind(texture->set, texture->index);
        for (Character *c = list.first; c; c = c->next) {
            if (c->flags233.b2) {
                CharacterLighting_Apply(&c->fade, 0);
                fn_8020e020(&meshes, c->bone_matrices, &c->to_eye, 0, 1);
            }
        }
    }
}
