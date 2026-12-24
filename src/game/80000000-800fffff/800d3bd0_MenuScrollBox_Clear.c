/* MenuScrollBox_Clear @ 800d3bd0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800d3bb0 appends to items[count] and increments the byte at +0x20. 800d3568 iterates to this count. */
#include "match/ctx.h"

typedef struct {
    char p0[0x20];
    u8 count;
    void **items;
} MenuScrollBox;

void MenuScrollBox_Clear(MenuScrollBox *list)
{
    list->count = 0;
}
