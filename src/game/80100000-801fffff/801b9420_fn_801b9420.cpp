/* fn_801b9420 @ 801b9420  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a volatile-steered match)
 * GC 801b9434 tests the first count; 801b9458 reloads it after the table lookup.
 * 80062af8 returns the indexed word. 8023de38/44 walks the second argument in 0x48-byte steps.
 * The caller at 801b93d4 dispatches to five address-named members in order. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

typedef struct Burst { int x0; int kind; u32 count; char *entries; } Burst;
typedef struct Salvo {
    Burst x0;
    Burst x10;
    Burst x20;
    char p30[0x54 - 0x30];
    Burst *x54;
    Burst x58;
    char p68[0x6c - 0x68];
    Burst x6c;
} Salvo;

extern char D_80359ce0[];
extern "C" int Table_get_word(char *table, int i);
extern "C" void FUN_8023de0c(int fx, char *entries, u32 count);
extern "C" void FUN_801b955c(Salvo *s);

static inline void burst_play(Burst *b)
{
    if (b->count) {
        int fx = Table_get_word(D_80359ce0 + 0x18, b->kind);
        FUN_8023de0c(fx, b->entries, b->count);
    }
}

extern "C" void fn_801b9420(Salvo *s)
{
    burst_play(&s->x0);
    burst_play(&s->x10);
    burst_play(&s->x20);
    burst_play(s->x54);
    burst_play(&s->x58);
    burst_play(&s->x6c);
    FUN_801b955c(s);
}
