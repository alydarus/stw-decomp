/* fn_801b9744 @ 801b9744  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile-steered match)
 * GC 801b9758 tests the first count; 801b977c reloads it after the table lookup.
 * 80062af8 returns the indexed word. 8023de38/44 walks the second argument in 0x48-byte steps.
 * The caller at 801b93d4 dispatches to five address-named members in order. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

typedef struct Burst { int x0; int kind; u32 count; char *entries; } Burst;
typedef struct Shot { Burst x0; char p10[0x34 - 0x10]; Burst x34; } Shot;

extern char D_80359ce0[];
extern "C" int Table_get_word(char *table, int i);
extern "C" void FUN_8023de0c(int fx, char *entries, u32 count);

static inline void burst_play(Burst *b)
{
    if (b->count) {
        int fx = Table_get_word(D_80359ce0 + 0x18, b->kind);
        FUN_8023de0c(fx, b->entries, b->count);
    }
}

extern "C" void fn_801b9744(Shot *s)
{
    burst_play(&s->x0);
    burst_play(&s->x34);
}
