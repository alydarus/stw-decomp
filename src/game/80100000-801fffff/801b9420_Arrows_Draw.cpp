/* Arrows_Draw @ 801b9420  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile-steered match); polished by alydarus (AI-generated: Claude Opus 5.6)
 * GC 801b9434 tests the first count; 801b9458 reloads it after the table lookup.
 * 80062af8 returns the indexed word. 8023de38/44 walks the second argument in 0x48-byte steps.
 * The caller at 801b93d4 dispatches to five address-named members in order. Reviewed by GPT-6.2 Astra. */
/* Burst is the SpritePool of 801bb320 (count tested before drawing is used there); the pools lie as in the constructor 801bc860,
   the emitter (its own pool first) after the first two, then the third pool and the trail; extra points to one more pool. */
#include "match/ctx.h"

typedef struct Burst { int capacity; int kind; u32 count; char *entries; } Burst;
typedef struct Salvo {
    Burst pool;
    Burst pool2;
    Burst emitter;
    char p30[0x54 - 0x30];
    Burst *extra;
    Burst pool3;
    char p68[0x6c - 0x68];
    Burst trail;
} Salvo;

extern char D_80359ce0[];
extern "C" void *Table_get_word(char *table, int i);
extern "C" void DrawList_AddTransformedArray(void *fx, char *entries, u32 count);
extern "C" void Arrows_ClearHeldSprites(Salvo *s);

static inline void burst_play(Burst *b)
{
    if (b->count) {
        void *fx = Table_get_word(D_80359ce0 + 0x18, b->kind);
        DrawList_AddTransformedArray(fx, b->entries, b->count);
    }
}

extern "C" void Arrows_Draw(Salvo *s)
{
    burst_play(&s->pool);
    burst_play(&s->pool2);
    burst_play(&s->emitter);
    burst_play(s->extra);
    burst_play(&s->pool3);
    burst_play(&s->trail);
    Arrows_ClearHeldSprites(s);
}
