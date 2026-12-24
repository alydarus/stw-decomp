/* Hints_Load @ 802550a4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra, clean rewrite of a machine-tuned match)
 * Resets a game object: Hints_Clear, then Hints_FillCommandList/Hints_CreateTips with the SDA count, clears the at0d0 fields,
 * fills the 38-entry table D_80449338 with 3, calls slot 5 on every part and finishes with FUN_80255260.
 * Grey decision: the clear/fill/parts block is a static inline. Evidence: CL_80254ff8 repeats the same block
 * (same field stores, the 38-entry fill loop and the parts loop); here the DOL shares one zero register between the
 * field stores and the loop counter, which MWCC only does when the block comes in through an inline (written
 * directly in the function the counter gets its own li).
 * 802550c4 retains the low 16 bits for both calls; 80255118/150 tests the eight-bit loop counters, and 8025513c calls VO slot +0x1c. */
#include "match/ctx.h"
#include "match/N1/vt.h"

/* Fields are named by offset; only those used here are declared. */
struct Game {
    char pad_000[0xc8];
    VO **parts; u32 nparts;
    int at0d0; f32 at0d4;
    char pad_0d8[8];
    f32 at0e0;
    char pad_0e4[0x12];
    u8 at0f6;
    char pad_0f7[0x67d];
    u16 at774, at776;
};

extern int sda13_m7508;
extern int D_80449338[38];
extern "C" void Hints_Clear(Game *g);
extern "C" void Hints_FillCommandList(Game *g, u32 n);
extern "C" void Hints_CreateTips(Game *g, u32 n);
extern "C" void Reset__5HintsFv(Game *g);

static inline void reset_state(Game *g)
{
    u8 i;

    g->at0d0 = 0;
    g->at0d4 = 0.0f;
    g->at774 = 0;
    g->at776 = 0;
    g->at0e0 = 0.0f;
    g->at0f6 = 0;
    for (i = 0; i < 38; i++) {
        D_80449338[i] = 3;
    }
    for (i = 0; i < g->nparts; i++) {
        g->parts[i]->s5();
    }
}

extern "C" void Hints_Load(Game *g)
{
    u16 n;

    Hints_Clear(g);
    n = sda13_m7508;
    Hints_FillCommandList(g, n);
    Hints_CreateTips(g, n);
    reset_state(g);
    Reset__5HintsFv(g);
}
