/* Draw__16MedusaSnakesKindFv @ 80095fec  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class name: 8005b5ac makes this class (vtable 0x8031b308) for type 26, CT_MEDUSA_SNAKES
   (include/include/game_enums.h). Methods by table slot, from the bodies of the sibling classes. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
/* notes on members, from the copy that stood here:
 * Character +0x1d8 800471f0: camera eye (Camera::SetEye 800ff3fc) minus position
 * Character +0xe40 800e21d8
 */

typedef unsigned char u8;
typedef float f32;
struct Matrix44;
struct Fade { char p0[4]; };
struct OwnCharacterList {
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
extern "C" int LodMeshes_Draw(LodMeshes *, Matrix44 *bones, const V4 *to_eye, int, bool);    /* 800940e0 passes the inverse of bit 1 at +0x23a */
struct MedusaSnakesKind : CharacterKind {
    char p54[0x8];
    TextureRef *texture;
    LodMeshes meshes;    /* +0x60, loaded by 8020daf8 in the constructor 80096084 */
    int xf44;
    OwnCharacterList list;
    void Draw();    /* vtable slot +0x54 */
};
void MedusaSnakesKind::Draw() {
    if (list.count) {
        if (texture) TextureSet_Bind(texture->set, texture->index);
        for (Character *c = list.first; c; c = c->next_free) {
            if (c->flags233.b5) {
                CharacterLighting_Apply(&(*(Fade *)&c->highlights), 0);
                LodMeshes_Draw(&meshes, ((Matrix44 *)c->anim.bone_matrices), &c->to_eye, 0, 1);
            }
        }
    }
}
