/* fn800f5e78c @ 800f5e78  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* FakeIntIterator at 800f5fe0 walks this layout. Allocator 800f5edc uses a 16-byte stride. GC 800f5ec0 stores the returned pointer. */
#include "match/ctx.h"

typedef struct FakeInt FakeInt;

typedef struct FakeIntList {
    FakeInt *data;
    struct FakeIntList *next;
    struct FakeIntList *prev;
    u32 room;
    u32 count;
} FakeIntList;

extern FakeInt *fn_800f5edc(FakeIntList *, u32);

FakeIntList *fn_800f5e78(FakeIntList *list, u32 room) {
    list->next = 0;
    list->prev = 0;
    list->room = room ? room : 8;
    list->count = 0;
    list->data = fn_800f5edc(list, list->room);
    return list;
}
