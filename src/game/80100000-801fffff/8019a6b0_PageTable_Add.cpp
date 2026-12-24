/* 8019a6b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PageTable_Add */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
struct Key { int x0; u16 number; };
struct KeyUse { int uses; const Key *key; };
struct KeyTable { int x0; KeyUse *item; int x8; int count; };
extern "C" int PageTable_Find(KeyTable *, const Key *);    /* its place in the table, or -1 */
extern "C" void Add__10SpriteListFP13Page_80074914(KeyTable *t, const Key *key) {
    if (PageTable_Find(t, key) < 0) {
        KeyUse *use = &t->item[t->count];
        use->key = key;
        use->uses = 0;
        t->count++;
    }
}
