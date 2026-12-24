/* HydraGib_Draw @ 8024886c  EXACT with GC/2.7 -O4,s (variant ints-noproto+revdecl) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Draws the 25 pieces of one hydra gib that still have life left. Piece as in HydraGib_Update (80247fb4): the model comes first,
   life at +0x5c. DrawList_AddTransformed (800808b8) takes the model and the part from +0xc on (colour and matrix). */
#include "match/ctx.h"
typedef struct Colour { u8 r, g, b, a; } Colour;
typedef struct Instance {
    Colour colour;
    char p4[4];
    f32 matrix[4][4];
} Instance;
typedef struct Piece {
    int model[2];
    char p8[4];
    Instance instance;
    u8 landed;
    Colour start_colour;
    char p59[3];
    f32 life;
    char p60[0x90 - 0x60];
} Piece;
typedef struct HydraGib {
    char p0[8];
    Piece *pieces;
} HydraGib;
void DrawList_AddTransformed(const void *model, void *instance);
void HydraGib_Draw(HydraGib *gib) {
    int i;
    for (i = 0; i < 25; i++) {
        Piece *piece = &gib->pieces[i];
        if (piece->life > 0.0f) {
            DrawList_AddTransformed(piece->model, &piece->instance);
        }
    }
}
