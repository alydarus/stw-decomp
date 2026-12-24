/* StringList_DestroyItems @ 800f683c  EXACT GC/2.7 -O4,s -str pool (worker H3); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* StringIterator at 800f6b84 traverses this layout. Each element is destroyed by 80007fb4. */
#include "match/ctx.h"

typedef struct String { char *text; } String;

typedef struct StringList {
    String *data;
    struct StringList *next;
    struct StringList *prev;
    u32 room;
    u32 count;
} StringList;

extern void __dt__10UNI_STRINGFv(String *, s32);

void clear__10StringListFv(StringList *list) {
    while (list->count) {
        --list->count;
        __dt__10UNI_STRINGFv(&list->data[list->count], -1);
    }
    if (list->next) {
        clear__10StringListFv(list->next);
    }
}
