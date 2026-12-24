/* QaText_Hide @ 800e8714  EXACT GC/2.7 -O4,s -str pool (worker H3); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800e8778 constructs T_803a3028 and inlines this test and clear. 800765fc takes a text handle and font, as in TextPair at 800d12b4. */
#include "match/ctx.h"

typedef struct {
    u8 x0;
    int first, second;
    u8 active;
} T_803a3028;

extern char D_80361BF8[];
void TextManager_RemoveText(char *, int, u32);

void QaText_Hide(T_803a3028 *text)
{
    if (text->active) {
        TextManager_RemoveText(D_80361BF8, text->first, 0);
        TextManager_RemoveText(D_80361BF8, text->second, 0);
        text->active = 0;
    }
}
