/* Draw__9HydraKindFv @ 80094864  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   HydraKind: 8005b5ac makes this class (vtable 0x8031b4a8) for types 1, 38, 39, 67, 68 and 69, the CT_HYDRA* types
   (game_enums.h). Draw: vtable slot +0x54, as Draw of 80095fec.
   sda_m72f0: the texture files "TYPE1" to "TYPE4" of the hydra and the one of the mother head (80094a38).
   sda_m72d8: the texture file "DATA\\CHR_MDLS\\STONE\\STONE" (8009799c). 8014af84 gives the texture number of a character.
   bone_matrices, flags233: character_generated.h. fade: 800e21d8 works on this object. */
//CPP
#include "match/ctx.h"
#define HydraHeads Shared_HydraHeads    /* its class, with the constructor, is below */
#include "match/hydra_heads.h"
#undef HydraHeads
#include "include/shared/character.h"
/* notes on members, from the copy that stood here:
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
void *Memory_Alloc(int size, const char *file, const char *prefix, int line, int);
extern "C++" inline void *operator new(unsigned long size, const char * heap, const char * file, int line, int align) { return Memory_Alloc(size, heap, file, line, align); }
struct HydraHeads : Shared_HydraHeads { HydraHeads(); };
void Reset__10HydraHeadsFv(void *);
u8 HydraHeads_GetHeadKey(void *, Character *);    /* 80094918 passes c, 8009491c sign-extends the result */
extern TextureFile *sda_m72d8;
extern TextureFile *sda_m72f0;
extern void *sda_m6ee8;
extern char D_8031af98[];    /* "character_variations_ps2.cpp" */
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f4320
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
/* text of the functions that come before this one in the file, in pool order from 0x802f44a9 */
static const char *earlierText[7] = {
    "standard",
    "shiney",
    "metallic",
    "shadow",
    "body\\",
    "BONES.CAS",
    "GC_HW2_Release_Prefix.h",
};

struct HydraKind : CharacterKind {
    OwnCharacterList list;
    SkinnedMesh mesh;
    int type;
    void Draw();    /* vtable slot +0x54 */
};
void HydraKind::Draw() {
    if (list.count) {
        u8 bound[5] = { 0, 0, 0, 0, 0 };
        Character *c;
        u8 anyStone = 0;
        /* one texture after the other, so that each is bound once */
        for (int k = 0; k < 5; k++) {
            for (c = list.first; c; c = c->next_free) {
                if (c->flags233.b5) {
                    if (!c->flags23a.b6) {
                        if (!sda_m6ee8) {
                            void *p = new (D_8031af98, "GC_HW2_Release_Prefix.h", 0x33, 4) HydraHeads;
                            sda_m6ee8 = p;
                            Reset__10HydraHeadsFv(p);
                        }
                        if (k == (s8)HydraHeads_GetHeadKey(sda_m6ee8, c)) {
                            if (!bound[k]) {
                                TextureRef *t = sda_m72f0[k].texture;
                                if (t) TextureSet_Bind(t->set, t->index);
                                bound[k] = 1;
                            }
                            CharacterLighting_Apply(&(*(Fade *)&c->highlights), 0);
                            CharacterMesh_Draw(&mesh, ((Matrix44 *)c->anim.bone_matrices), 1, 0);
                        }
                    } else {
                        anyStone = 1;
                    }
                }
            }
        }
        if (anyStone) {
            TextureRef *t = sda_m72d8->texture;
            if (t) TextureSet_Bind(t->set, t->index);
            for (c = list.first; c; c = c->next_free) {
                if (c->flags233.b5 && c->flags23a.b6) {
                    CharacterLighting_Apply(&(*(Fade *)&c->highlights), 0);
                    CharacterMesh_Draw(&mesh, ((Matrix44 *)c->anim.bone_matrices), 1, 0);
                }
            }
        }
    }
}
