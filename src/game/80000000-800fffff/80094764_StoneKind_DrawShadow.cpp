/* DrawShadow__9StoneKindFv @ 80094764  EXACT GC/2.7 -O4,s -str pool - hand, smA.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   StoneKind: 8005b5ac makes this class (vtable 0x8031b510) for type 22, CT_STONE_CHARACTER (game_enums.h).
   DrawShadow: vtable slot +0x58; 800479a0 makes a matrix from the ground plane under the
   character (80065618), and the twin 80095498 draws the mesh its constructor 80095504 loads from the file "shadow".
   The meshes are those of the type the skeleton belongs to (battle_table of skeleton_generated.h).
   bone_matrices, flags233: character_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
struct Matrix44;
struct Skeleton { char p0[0x61c]; int battle_table; };
struct OwnCharacterList {
    Character *first, *last;
    u32 count;
};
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
int Character_GetShadowMatrix(Character *, f32 *matrix, u8 *nearby);
void LodMeshes_DrawShadow(LodMeshes *, Matrix44 *bones, f32 *matrix, u8 nearby);
extern LodMeshes *D_8038b370[];    /* one set for each type */
}
struct StoneKind : CharacterKind {
    int x54;
    OwnCharacterList list;
    void DrawShadow();    /* vtable slot +0x58 */
};
void StoneKind::DrawShadow() {
    u8 nearby;
    f32 matrix[16];
    if (list.count) {
        for (Character *c = list.first; c; c = c->next_free) {
            if (c->flags233.b5) {
                if (Character_GetShadowMatrix(c, matrix, &nearby) & 0xff) {
                    LodMeshes_DrawShadow(D_8038b370[c->anim.skeleton->battle_table], ((Matrix44 *)c->anim.bone_matrices), matrix, nearby);
                }
            }
        }
    }
}
