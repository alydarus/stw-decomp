/* Draw__9TalosKindFv @ 8009744c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Class: vtable 0x8031B1D0, installed only by the constructor 80097504, which the factory 8005b5ac calls for type 76 only
   (CT_TALOS in game_enums.h).
   Draw: vtable slot +0x54, as in the other kinds (80095fec, 80098864). The two meshes and their textures are the files
   "1" and "2" that the constructor loads (0x80097504); the {set, index} pair is the one of 80095fec.
   lighting: 800e1fa8 sets the light colour and the three light slots from it (8020bebc, 8020c0c4). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Lighting { char p0[4]; };
struct Character {
    char p0[0x18c];
    void *bone_matrices;    /* character_generated.h +0x18c */
    char p190[0xa3];
    Bits flags233;
    char p234[0xc0c];
    Lighting lighting;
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
struct TextureSet;
struct TextureRef { TextureSet *set; int index; };
struct Texture { int x0, x4; TextureRef *ref; };    /* filled by 0x8020e388 */
struct Mesh { char p0[0x218]; };    /* 0x8020c844 loads one from a .sam file */
extern "C" void TextureSet_Bind(TextureSet *, int index);
extern "C" void CharacterLighting_Apply(Lighting *, int);
extern "C" void fn_8020a9b8(Mesh *, void *bone_matrices, int, int);
static inline void Bind(TextureRef *t) { if (t) TextureSet_Bind(t->set, t->index); }
struct TalosKind : CharacterKind {    /* vtable 0x8031B1D0 */
    Character *character;    /* only one at a time */
    int type;
    Mesh mesh[2];
    Mesh x48c;
    Texture texture[2];
    void Draw();    /* vtable slot +0x54 */
};
void TalosKind::Draw() {
    if (character && character->flags233.b2) {
        Bind(texture[0].ref);
        CharacterLighting_Apply(&character->lighting, 0);
        fn_8020a9b8(&mesh[0], character->bone_matrices, 1, 0);
        Bind(texture[1].ref);
        fn_8020a9b8(&mesh[1], character->bone_matrices, 1, 0);
    }
}
