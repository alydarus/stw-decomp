/* DeathfogField_ReleaseSprites_b @ 802093b4  EXACT GC/2.7 (no -relax_pointers) - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Rewritten from its structural twin 80225d60 (src/game/80200000-802fffff/80225d60_ShrineGlow_ReleaseSprites_b.c), in the earlier public revision e42a817.
 * The record test and store use an inline accessor for &handle->data[handle->cell].state: the game addresses that word as
 * base + ((cell << 4) + 0xc) with lwzx/stwx, the same sequence that 802935c8 and the out-of-line 80288e44 contain;
 * written as a plain expression (in place, with an index or record-pointer local) the base and offset registers
 * come out swapped or an add appears. The pointer is reloaded for the call because the store may alias it.
 * store at +0x20 points to an object whose member at +0xc is the 0x10-byte table PageTable_RemoveUse works on (80288cfc passes
 * the same member as fn_80288e44's second argument + 0xc). */
/* GC 8019a77c forwards the handle in r4 to 8019a7c0, which reads its page at 8019a7d0.
   GC 80199fd4 defines SpriteId.page/cell and SpriteStore.all. 80208d98 fills 120 handles at +0x1104.
   80209b74 indexes the 16-byte slots by cell and tests +0xc for the free state, as in 8020ecf8. */
#include "match/ctx.h"

typedef struct { char pad0[0xc]; u32 state; } Part;
typedef struct { Part *data; u16 page; u16 cell; } SpriteId;
typedef struct { char data[0x10]; } SpriteList;
typedef struct { char pad0[0xc]; SpriteList all; } SpriteStore;
typedef struct {
    char pad0[0x20];
    SpriteStore *store;
    char pad24[0x1104 - 0x24];
    SpriteId *handles[120];
} Field;

void PageTable_RemoveUse(SpriteList *, SpriteId *);

static inline u32 *slot_state(SpriteId *handle) {
    return &handle->data[handle->cell].state;
}

void DeathfogField_ReleaseSprites_b(Field *field) {
    u32 i;
    for (i = 0; i < 120; i++) {
        if (*slot_state(field->handles[i]) != 0xffffffffu) {
            *slot_state(field->handles[i]) = 0xffffffffu;
            PageTable_RemoveUse(&field->store->all, field->handles[i]);
        }
    }
}
