/* 80208efc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80208efc; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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
void fn_802093b4(Field *);

void fn_80208efc(Field *field) {
    SpriteId *handle;
    u32 i;
    for (i = 0; i < 120; i++) {
        handle = field->handles[i];
        if (field->handles[i]->data[handle->cell].state != 0xffffffffu) {
            handle->data[handle->cell].state = 0xffffffffu;
            PageTable_RemoveUse(&field->store->all, field->handles[i]);
        }
    }
    fn_802093b4(field);
}
