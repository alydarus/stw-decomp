/* SingleCharacterKind_DrawShadow @ 80098258 EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Slot +0x58 (draw the shadow) of the vtable 0x8031B168. 800479a0 makes the matrix from the ground plane under the
   character and 8020e0b4 draws a mesh of the character flat with it; the Ares kind draws its "shadow" mesh in this slot
   (80096c10). display and character: the members that the constructor 80097b68 and 80097f64 fill. */
#include "include/shared/character.h"
typedef struct Display { char p0[0xee4]; } Display;    /* constructor 0x8020e104 */
typedef struct SingleCharacterKind {
    char p0[0x54];
    Display display;
    char pf38[0x20];
    Character *character;    /* only one at a time */
} SingleCharacterKind;
extern int Character_GetShadowMatrix(Character *, float *matrix, unsigned char *near);
extern void LodMeshes_DrawShadow(Display *, void *bone_matrices, float *matrix, int near);
void DrawShadow__19SingleCharacterKindFv(SingleCharacterKind *kind) {
    unsigned char near;
    float matrix[19];
    if (kind->character && kind->character->flags233.b5) {
        if (Character_GetShadowMatrix(kind->character, matrix, &near) & 0xff) {
            LodMeshes_DrawShadow(&kind->display, kind->character->anim.bone_matrices, matrix, near);
        }
    }
}
