/* PauseMenus_DrawSprites @ 800d83e4  EXACT GC/2.7 -O4,s -str pool (worker H3); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a94a8 reads the slot at +4. 800e3c68 passes it eight-byte handles from 800e3310. Here +0xfc bounds the walk through +0xf8. */
#include "match/ctx.h"

typedef struct { void *buf; u16 slot; u16 idx; } Handle;
typedef struct {
    u32 x0;
    char p4[0xf8 - 4];
    Handle *entries;
    u32 count;
} O;

extern char D_8038B774[];
void Handle__8ItemListFPC7Message(char *, Handle *);

void PauseMenus_DrawSprites(O *o)
{
    u8 i;
    if (o->x0 != 0) {
        for (i = 0; i < o->count; i++)
            Handle__8ItemListFPC7Message(D_8038B774, &o->entries[i]);
    }
}
