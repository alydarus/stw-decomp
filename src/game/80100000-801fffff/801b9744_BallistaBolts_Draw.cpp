/* BallistaBolts_Draw @ 801b9744  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile-steered match); polished by alydarus (AI-generated: Claude Opus 5.6)
 * GC 801b9758 tests the first count; 801b977c reloads it after the table lookup.
 * 80062af8 returns the indexed word. 8023de38/44 walks the second argument in 0x48-byte steps.
 * The caller at 801b93d4 dispatches to five address-named members in order. Reviewed by GPT-6.2 Astra. */
/* Burst is the SpritePool of 801bb320: the emitter's own pool and the second one, as in the constructors 801bbe20 and 801bbbdc. */
#include "match/ctx.h"

typedef struct Burst { int capacity; int kind; u32 count; char *entries; } Burst;
typedef struct BallistaBolts { Burst emitter; char p10[0x34 - 0x10]; Burst pool2; } BallistaBolts;

extern char D_80359ce0[];
extern "C" void *Table_get_word(char *table, int i);
extern "C" void DrawList_AddTransformedArray(void *fx, char *entries, u32 count);

static inline void burst_play(Burst *b)
{
    if (b->count) {
        void *fx = Table_get_word(D_80359ce0 + 0x18, b->kind);
        DrawList_AddTransformedArray(fx, b->entries, b->count);
    }
}

extern "C" void BallistaBolts_Draw(BallistaBolts *s)
{
    burst_play(&s->emitter);
    burst_play(&s->pool2);
}
