/* 800e5020 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__7EmitterFv */
//CPP
#include "match/ctx.h"

struct Entry {
    int x0[19];
    ~Entry();    /* 0x800e4fe0 */
};
struct EntrySet {
    Entry entry[304];
    ~EntrySet() {}
};
/* the object of 800e3b88, 800e3bf4 and 800e4f68 */
struct Emitter {
    char p0[0x528];
    EntrySet entries;    /* its destructor is inlined: the null test of this + 0x528 at 0x800e503c */
    ~Emitter();
    void operator delete(void *);    /* 0x80268d78 */
};
Emitter::~Emitter() {}
