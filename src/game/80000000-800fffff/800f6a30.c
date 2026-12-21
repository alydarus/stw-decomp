/* 800f6a30 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800f6a30; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* StringList constructor 800f6ef0 calls the same allocator. StringIterator at 800f6b84 advances the source. */
/* GC 800f6b34 passes a null position to 800f6b50 for end. The test after 800f6adc uses only the low byte. */
#include "match/ctx.h"

typedef struct String { char *text; } String;

typedef struct StringList {
    String *data;
    struct StringList *next;
    struct StringList *prev;
    u32 room;
    u32 count;
} StringList;

typedef struct StringIterator {
    String *at;
    String *before;
    String *past;
    StringList *prev;
    StringList *next;
} StringIterator;

extern String *fn_800f6c78(StringList *, u32);
extern void fn_800f6c40(StringIterator *, StringList *);
extern void fn_800f6c14(StringIterator *, const StringIterator *);
extern String *fn_800f6c0c(StringIterator *);
extern void fn_800f6d48(StringList *, String *);
extern void fn_800f6b84(StringIterator *);
extern void fn_800f6b2c(StringIterator *, StringList *);
extern u8 fn_800f6adc(StringIterator *, StringIterator *);

StringList *fn_800f6a30(StringList *list, StringList *source) {
    StringIterator it;
    StringIterator begin;
    StringIterator end;

    list->next = 0;
    list->prev = 0;
    list->room = 8;
    list->count = 0;
    list->data = fn_800f6c78(list, list->room);

    fn_800f6c40(&begin, source);
    fn_800f6c14(&it, &begin);
    while (fn_800f6b2c(&end, source), fn_800f6adc(&it, &end)) {
        fn_800f6d48(list, fn_800f6c0c(&it));
        fn_800f6b84(&it);
    }
    return list;
}
