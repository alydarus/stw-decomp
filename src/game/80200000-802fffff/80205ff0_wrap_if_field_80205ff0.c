/* wrap_if_field_80205ff0 @ 80205ff0  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* memory_log.cpp (D_80338088 @ 0x80338088): frees Arr.x0 and clears x0/x4 (layout from sibling 80205f98). */
#include "match/ctx.h"

typedef struct Entry {
    char x0[0xc];
} Entry;

typedef struct Arr {
    Entry *x0;
    s32 x4;
} Arr;

void fn_80268d78(void *);

void fn_80205ff0(Arr *a) {
    if (a->x0 != 0) {
        fn_80268d78(a->x0);
    }
    a->x0 = 0;
    a->x4 = 0;
}
