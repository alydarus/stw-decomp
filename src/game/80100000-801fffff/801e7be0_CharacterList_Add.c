/* CharacterList_Add @ 801e7be0  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801d8580 and 801d8bd8 pass object pointers. GC 801d8cb8 tests the remaining count at +8. GC 801e7be0 bounds that count by +4. */
#include "match/ctx.h"

typedef struct T_801e7be0 {
    void **entries;
    u32 capacity;
    u32 count;
} T_801e7be0;

s32 CharacterList_Add(T_801e7be0 *list, void *value) {
    u32 index = list->count;

    if (index == list->capacity) {
        return 0;
    }
    list->count = index + 1;
    list->entries[index] = value;
    return 1;
}
