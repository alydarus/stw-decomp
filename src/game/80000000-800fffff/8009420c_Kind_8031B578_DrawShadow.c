/* Kind_8031B578_DrawShadow @ 8009420c  EXACT GC/2.7 -O4,s -str pool - hand, smA.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Kind_8031B578: 8005b5ac makes this class (vtable 0x8031b578) for every type without a class of its own (game_enums.h).
   DrawShadow: vtable slot +0x58; 800479a0 makes a matrix from the ground plane under the
   character (80065618), and the twin 80095498 draws the mesh its constructor 80095504 loads from the file "shadow".
   bone_matrices, flags233: character_generated.h. */
typedef unsigned char u8;
typedef struct Flags8 { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } Flags8;
typedef struct Matrix44 Matrix44;
typedef struct Character {
    char p0[0x18c];
    Matrix44 *bone_matrices;
    char p190[0xa3];
    Flags8 flags233;
    char p234[0x3d4];
    struct Character *next;
} Character;
typedef struct CharacterList {
    Character *first, *last;
    unsigned count;
} CharacterList;
typedef struct Kind_8031B578 {
    char p0[0x58];
    CharacterList list;
    int type;
} Kind_8031B578;
typedef struct LodMeshes LodMeshes;
extern LodMeshes *D_8038b370[];
extern int Character_GetShadowMatrix(Character *, float *matrix, u8 *nearby);
extern void fn_8020e0b4(LodMeshes *, Matrix44 *bones, float *matrix, u8 nearby);

void Kind_8031B578_DrawShadow(Kind_8031B578 *kind) {
    u8 nearby;
    float matrix[16];
    Character *c;
    if (kind->list.count) {
        for (c = kind->list.first; c; c = c->next) {
            if (c->flags233.b2) {
                if (Character_GetShadowMatrix(c, matrix, &nearby) & 0xff) {
                    fn_8020e0b4(D_8038b370[kind->type], c->bone_matrices, matrix, nearby);
                }
            }
        }
    }
}
