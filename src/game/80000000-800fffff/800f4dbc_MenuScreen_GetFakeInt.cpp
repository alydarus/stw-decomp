/* MenuScreen_GetFakeInt @ 800f4dbc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Node { int a; unsigned char v; int key; };
struct FakeIntIterator { int p[5]; FakeIntIterator(); FakeIntIterator(const FakeIntIterator &); Node *get(); void next(); bool ne(const FakeIntIterator &); };
struct List_800f60cc { FakeIntIterator begin() const; FakeIntIterator end() const; };
struct O { char pad[0x2c8]; List_800f60cc list; };
extern "C" unsigned char MenuScreen_GetFakeInt(O *o, int key) {
    FakeIntIterator c = o->list.begin();
    for (; c.ne(o->list.end()); c.next()) {
        if (c.get()->key == key) return c.get()->v;
    }
    return 0;
}
