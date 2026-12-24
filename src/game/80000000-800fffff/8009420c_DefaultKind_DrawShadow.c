/* DefaultKind_DrawShadow @ 8009420c  EXACT GC/2.7 -O4,s -str pool - hand, smA.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   DefaultKind: 8005b5ac makes this class (vtable 0x8031b578) for every type without a class of its own (game_enums.h).
   DrawShadow: vtable slot +0x58; 800479a0 makes a matrix from the ground plane under the
   character (80065618), and the twin 80095498 draws the mesh its constructor 80095504 loads from the file "shadow".
   bone_matrices, flags233: character_generated.h. */
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct Matrix44 Matrix44;
typedef struct OwnCharacterList {
    Character *first, *last;
    unsigned count;
} OwnCharacterList;
typedef struct DefaultKind {
    char p0[0x58];
    OwnCharacterList list;
    int type;
} DefaultKind;
typedef struct LodMeshes LodMeshes;
extern LodMeshes *D_8038b370[];
extern int Character_GetShadowMatrix(Character *, float *matrix, u8 *nearby);
extern void LodMeshes_DrawShadow(LodMeshes *, Matrix44 *bones, float *matrix, u8 nearby);

void DrawShadow__11DefaultKindFv(DefaultKind *kind) {
    u8 nearby;
    float matrix[16];
    Character *c;
    if (kind->list.count) {
        for (c = kind->list.first; c; c = c->next_free) {
            if (c->flags233.b5) {
                if (Character_GetShadowMatrix(c, matrix, &nearby) & 0xff) {
                    LodMeshes_DrawShadow(D_8038b370[kind->type], ((Matrix44 *)c->anim.bone_matrices), matrix, nearby);
                }
            }
        }
    }
}
