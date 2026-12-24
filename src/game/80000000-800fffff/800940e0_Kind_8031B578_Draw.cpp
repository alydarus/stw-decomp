/* Draw__13Kind_8031B578Fv @ 800940e0  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Kind_8031B578: 8005b5ac makes this class (vtable 0x8031b578) for every type without a class of its own (game_enums.h).
   Draw: vtable slot +0x54, as Draw of 80095fec; it binds a texture and draws each visible character's mesh.
   D_8038b21c, D_8038b370: one texture file and one set of meshes for each type, filled by the constructor 80093b04.
   bone_matrices, flags233: character_generated.h. to_eye: 800471f0 stores the camera eye (+0x1c of 803849c8, set by
   Camera::SetEye 800ff3fc) minus the position there. fade: 800e21d8 works on this object. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
/* notes on members, from the copy that stood here:
 * Character +0x1d8 camera eye minus position, set by the update functions (800471f0)
 * Character +0xe40 800e21d8
 */
struct Matrix44;
struct Fade { char p0[4]; };
struct OwnCharacterList {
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
int fn_8020e020(LodMeshes *, Matrix44 *bones, const V4 *to_eye, int, bool);    /* 800940e0 passes the inverse of bit 1 at +0x23a */
extern TextureFile *D_8038b21c[];
extern LodMeshes *D_8038b370[];
}
struct Kind_8031B578 : CharacterKind {
    int x54;
    OwnCharacterList list;
    int type;
    void Draw();    /* vtable slot +0x54 */
};
void Kind_8031B578::Draw() {
    if (list.count) {
        u8 bound = 0;
        for (Character *c = list.first; c; c = c->next_free) {
            if (c->flags233.b5) {
                if (!bound) {
                    TextureRef *t = D_8038b21c[type]->texture;
                    if (t) TextureSet_Bind(t->set, t->index);
                    bound = 1;
                }
                CharacterLighting_Apply(&(*(Fade *)&c->highlights), 0);
                fn_8020e020(D_8038b370[type], ((Matrix44 *)c->anim.bone_matrices), &c->to_eye, (u8)(c->health.flags42.b0 != 0), !c->flags23a.b6);
            }
        }
    }
}
