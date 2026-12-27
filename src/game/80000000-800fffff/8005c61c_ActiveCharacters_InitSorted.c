/* ActiveCharacters_InitSorted @ 8005c61c EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   sorted: 8005d1b8 sorts this list of pointers. characters, size, count: 8005af3c. */
#include "include/shared/limits.h"
typedef struct ActiveCharacters { int *sorted; char p[4]; int characters; char q[4]; unsigned count; char r[POOL_AT(0x4a8) - 0x14]; unsigned short size; } ActiveCharacters;
extern void memset(int *, int, int);
void ActiveCharacters_InitSorted(ActiveCharacters *s) {
    unsigned i;
    memset(s->sorted, 0, s->size * 4);
    for (i = 0; i < s->count; i++) {
        s->sorted[i] = s->characters + i * 0xea0;
    }
}
