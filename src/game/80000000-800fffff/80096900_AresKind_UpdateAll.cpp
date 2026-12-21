/* UpdateAll__8AresKindFv @ 80096900  EXACT GC/2.7 -O4,s -str pool - sm, worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   AresKind: 8005b5ac makes this class (vtable 0x8031b238) for type 52, CT_ARES (game_enums.h).
   UpdateAll: vtable slot +0x60, as UpdateAll of 80096444. characters, count: 80097238 (slot +0x48) puts a character in the
   first free place and counts it. */
//CPP
#include "match/ctx.h"
struct Character;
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
extern "C" void fn_800473c8(Character *);
struct AresKind : CharacterKind {
    TextureFile textures, extraTextures;    /* files "body" and "extras" (80096ca4) */
    SkinnedMesh bodyStandard, extrasStandard, bodyShiney, extrasShiney, shadow;    /* named after their files */
    Character *characters[5];
    int type;
    u8 count;
    void UpdateAll();    /* vtable slot +0x60 */
};
void AresKind::UpdateAll() {
    if (count) {
        for (int i = 0; i < 5; i++) {
            Character *c = characters[i];
            if (c) fn_800473c8(c);
        }
    }
}
