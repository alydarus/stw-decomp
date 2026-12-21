/* 800f4c6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800f4c6c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Label::Draw (800f124c) looks up a number in strings. GC 8000810c formats it for the NamedItemIterator at 800f6710. */
/* GC 800f67bc forwards both iterators to 800f67d8. GC 800f4cd0 and 800f4d04 test only the low byte. */
#include "match/ctx.h"

typedef struct String { void *text; } String;
typedef struct NamedItem {
    String name;
    void *item;
} NamedItem;

typedef struct NamedItemList {
    NamedItem *data;
    struct NamedItemList *next;
    struct NamedItemList *prev;
    u32 room;
    u32 count;
} NamedItemList;

typedef struct NamedItemIterator {
    NamedItem *at;
    NamedItem *before;
    NamedItem *past;
    NamedItemList *prev;
    NamedItemList *next;
} NamedItemIterator;

typedef struct MenuScreen {
    char x0[0x354];
    NamedItemList strings;
} MenuScreen;

extern void fn_800f6804(NamedItemIterator *, NamedItemList *);
extern NamedItemIterator *fn_800f67a8(NamedItemIterator *, const NamedItemIterator *);
extern void fn_800f6688(NamedItemIterator *, NamedItemList *);
extern u8 fn_800f6638(NamedItemIterator *, NamedItemIterator *);
extern void fn_8000810c(String *, u32);
extern String *fn_800f67a0(NamedItemIterator *);
extern u8 fn_80008ac0(String *, String *);
extern void fn_80007fb4(String *, int);
extern void fn_800f6710(NamedItemIterator *);
extern NamedItem *fn_800f6798(NamedItemIterator *);

NamedItem *fn_800f4c6c(MenuScreen *screen, u32 number) {
    NamedItemIterator it;
    NamedItemIterator begin;
    NamedItemIterator end;
    String key;
    u8 match;

    fn_800f6804(&begin, &screen->strings);
    fn_800f67a8(&it, &begin);
    while (fn_800f6688(&end, &screen->strings), fn_800f6638(&it, &end)) {
        fn_8000810c(&key, number);
        match = fn_80008ac0(&key, fn_800f67a0(&it));
        fn_80007fb4(&key, -1);
        if (match) return fn_800f6798(&it);
        fn_800f6710(&it);
    }
    return 0;
}
