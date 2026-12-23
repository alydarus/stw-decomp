/* 800c24d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__4PageFv */
//CPP
#include "match/ctx.h"

extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
/* Free = 0x800d89cc */
struct Buffer {
    void *data;
    int count;
    void Free();
    ~Buffer() { Free(); }
};
struct Page {    /* destructor 0x800c24d4 */
    int x0[0xd];
    Buffer buffer;
    int x3c;
    ~Page();
};
Page::~Page() { buffer.Free(); }
