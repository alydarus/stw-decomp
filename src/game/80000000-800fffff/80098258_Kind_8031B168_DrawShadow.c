/* Kind_8031B168_DrawShadow @ 80098258 EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Slot +0x58 (draw the shadow) of the vtable 0x8031B168. 800479a0 makes the matrix from the ground plane under the
   character and 8020e0b4 draws a mesh of the character flat with it; the Ares kind draws its "shadow" mesh in this slot
   (80096c10). display and character: the members that the constructor 80097b68 and 80097f64 fill. */
typedef struct Character {
    char p0[0x18c];
    void *bone_matrices;    /* character_generated.h +0x18c */
    char p190[0xa3];
    unsigned char b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1;    /* flags233 */
} Character;
typedef struct Display { char p0[0xee4]; } Display;    /* constructor 0x8020e104 */
typedef struct Kind_8031B168 {
    char p0[0x54];
    Display display;
    char pf38[0x20];
    Character *character;    /* only one at a time */
} Kind_8031B168;
extern int Character_GetShadowMatrix(Character *, float *matrix, unsigned char *near);
extern void fn_8020e0b4(Display *, void *bone_matrices, float *matrix, int near);
void Kind_8031B168_DrawShadow(Kind_8031B168 *kind) {
    unsigned char near;
    float matrix[19];
    if (kind->character && kind->character->b2) {
        if (Character_GetShadowMatrix(kind->character, matrix, &near) & 0xff) {
            fn_8020e0b4(&kind->display, kind->character->bone_matrices, matrix, near);
        }
    }
}
