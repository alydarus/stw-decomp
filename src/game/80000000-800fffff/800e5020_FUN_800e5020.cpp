/* 800e5020 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__7EmitterFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);

struct Entry_800e501c {
    int x0[19];
    ~Entry_800e501c();    /* 0x800e4fe0 */
};
struct EntrySet {
    Entry_800e501c entry[304];
    ~EntrySet() {}
};
/* the object of 800e3b88, 800e3bf4 and 800e4f68 */
struct Emitter {
    char p0[0x528];
    EntrySet entries;    /* its destructor is inlined: the null test of this + 0x528 at 0x800e503c */
    ~Emitter();
    void operator delete(void *p) { fn_80268d78(p); }
};
Emitter::~Emitter() {}
