/* CharacterList_IndexOf @ 801e7cb8  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801d8580 and 801d8bd8 pass object pointers. GC 801d8cb8 tests the remaining count at +8. GC 801e7be0 bounds that count by +4. */
#include "match/ctx.h"

typedef struct T_801e7be0 {
    void **entries;
    u32 capacity;
    u32 count;
} T_801e7be0;

s32 CharacterList_IndexOf(const T_801e7be0 *list, void *value) {
    void **entries = list->entries;
    u32 count = list->count;
    u32 i;

    for (i = 0; i < count; i++) {
        if (entries[i] == value) {
            return i;
        }
    }
    return -1;
}
