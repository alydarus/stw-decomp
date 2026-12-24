/* CharacterNames_Free @ 80162cbc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5) */
/* The catalogue symbol "fn" is shared, so the definition uses its address. Each of the 85 iterations
 * visits +0x154 before +0. The unsigned item loops free each pointer, then the code clears the slot
 * and all later aliases in the same array. The two counters have different scopes (r26 and r27).
 * Both paths repeat a null check before releasing the array and the list (80162d54..68, 80162ddc..f0).
 * NameArray_Free uses the catalogue name and the V * parameter from signatures_800.csv. At 80063e94..ac
 * it frees the pointer at +0 and clears +0 and +4. The callers here index +0 as an array of pointers. */
#include "match/ctx.h"

typedef struct V { void **data; int n; } V;
typedef struct O { V *patterns[85]; V *words[85];    /* 8016226c */ } O;

void NameArray_Free(V *t);
void Memory_Free(void *);

static inline void destroy(V *v) {
    if (v) {
        NameArray_Free(v);
        Memory_Free(v);
    }
}

void CharacterNames_Free(O *o) {
    u8 i, j;
    u32 k;
    for (i = 0; i < 85; i++) {
        V *b = o->words[i];
        V *a;
        if (b) {
            u32 k;
            for (k = 0; k < b->n; k++) {
                Memory_Free(b->data[k]);
            }
            o->words[i] = 0;
            for (j = i + 1; j < 85; j++) {
                if (o->words[j] == b) {
                    o->words[j] = 0;
                }
            }
            destroy(b);
        }
        a = o->patterns[i];
        if (a) {
            for (k = 0; k < a->n; k++) {
                Memory_Free(a->data[k]);
            }
            o->patterns[i] = 0;
            for (j = i + 1; j < 85; j++) {
                if (o->patterns[j] == a) {
                    o->patterns[j] = 0;
                }
            }
            destroy(a);
        }
    }
}
