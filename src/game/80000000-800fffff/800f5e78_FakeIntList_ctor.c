/* FakeIntList_ctor @ 800f5e78  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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

extern FakeInt *FakeIntList_Alloc(FakeIntList *, u32);

FakeIntList *__ct__11FakeIntListFi(FakeIntList *list, u32 room) {
    list->next = 0;
    list->prev = 0;
    list->room = room ? room : 8;
    list->count = 0;
    list->data = FakeIntList_Alloc(list, list->room);
    return list;
}
