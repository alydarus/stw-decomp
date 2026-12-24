/* MenuScreen_GetFakeBool @ 800f4d24  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Node { int a; unsigned char v; int key; };
struct It_800f65a4 { int p[5]; It_800f65a4(); It_800f65a4(const It_800f65a4 &); Node *get(); void next(); bool ne(const It_800f65a4 &); };
struct List_800f6600 { It_800f65a4 begin() const; It_800f65a4 end() const; };
struct O { char pad[0x2b4]; List_800f6600 list; };
extern "C" unsigned char MenuScreen_GetFakeBool(O *o, int key) {
    It_800f65a4 c = o->list.begin();
    for (; c.ne(o->list.end()); c.next()) {
        if (c.get()->key == key) return c.get()->v;
    }
    return 0;
}
