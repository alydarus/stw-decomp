/* list_find @ 800f4d24  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Node { int a; unsigned char v; int key; };
struct It { int p[5]; It(); It(const It &); Node *get(); void next(); bool ne(const It &); };
struct List { It begin() const; It end() const; };
struct O { char pad[0x2b4]; List list; };
extern "C" unsigned char fn_800f4d24(O *o, int key) {
    It c = o->list.begin();
    for (; c.ne(o->list.end()); c.next()) {
        if (c.get()->key == key) return c.get()->v;
    }
    return 0;
}
