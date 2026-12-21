/* FUN_8024886c @ 8024886c  EXACT with GC/2.7 -O4,s (variant ints-noproto+revdecl) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* One item of the list the debug text of 801ab1ec calls m_hydra_gibs. The piece is the 0x90-byte record of 802474bc:
   model is what 80062af0 returns there, colour the four bytes at +0xc, life the time 802474bc sets at +0x5c.
   Queues every piece that still has life left (800808b8 takes the model and a pointer to its colour). */
#include "match/ctx.h"
typedef struct Piece {
    s32 model[2];
    s32 x8;
    u8 colour[4];
    u8 p10[0x5c - 0x10];
    f32 life;
    u8 p60[0x90 - 0x60];
} Piece;
typedef struct Gib {
    s32 x0;
    s32 index;
    Piece *pieces;
} Gib;
void fn_800808b8(s32 *, u8 *);
void fn_8024886c(Gib *gib) {
    s32 i;
    for (i = 0; i < 0x19; i++) {
        Piece *piece = &gib->pieces[i];
        if (piece->life > 0.0f) {
            fn_800808b8(piece->model, piece->colour);
        }
    }
}
