/* MenuScreen_GetFakeBool @ 800f4d24  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Node { int a; unsigned char v; int key; };
struct FakeBoolIterator { int p[5]; FakeBoolIterator(); FakeBoolIterator(const FakeBoolIterator &); Node *get(); void __pp(); bool ne(const FakeBoolIterator &); };
struct FakeBoolList { FakeBoolIterator begin() const; FakeBoolIterator end() const; };
struct O { char pad[0x2b4]; FakeBoolList list; };
extern "C" unsigned char MenuScreen_GetFakeBool(O *o, int key) {
    FakeBoolIterator c = o->list.begin();
    for (; c.ne(o->list.end()); c.__pp()) {
        if (c.get()->key == key) return c.get()->v;
    }
    return 0;
}
