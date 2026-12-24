/* Knives_Draw @ 801b964c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile-steered match); polished by alydarus (AI-generated: Claude Opus 5.6)
 * GC 801b9660 tests the first count; 801b9684 reloads it after the table lookup.
 * 80062af8 returns the indexed word. 8023de38/44 walks the second argument in 0x48-byte steps.
 * The caller at 801b93d4 dispatches to five address-named members in order. Reviewed by GPT-6.2 Astra. */
/* Burst is the SpritePool of 801bb320; the pools lie as in the constructors 801bc0a0 and 801bc480. */
#include "match/ctx.h"

typedef struct Burst { int capacity; int kind; u32 count; char *entries; } Burst;
typedef struct Volley {
    Burst pool;
    Burst emitter;
    char p20[0x44 - 0x20];
    Burst pool3;
    char p54[0x58 - 0x54];
    Burst trail;
} Volley;

extern char D_80359ce0[];
extern "C" void *Table_get_word(char *table, int i);
extern "C" void DrawList_AddTransformedArray(void *fx, char *entries, u32 count);
extern "C" void Knives_ClearHeldSprites(Volley *v);

static inline void burst_play(Burst *b)
{
    if (b->count) {
        void *fx = Table_get_word(D_80359ce0 + 0x18, b->kind);
        DrawList_AddTransformedArray(fx, b->entries, b->count);
    }
}

extern "C" void Knives_Draw(Volley *v)
{
    burst_play(&v->pool);
    burst_play(&v->emitter);
    burst_play(&v->pool3);
    burst_play(&v->trail);
    Knives_ClearHeldSprites(v);
}
