/* 801617bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__6BufferFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

struct Buffer {
    char *data;
    int size;
    ~Buffer();
};
Buffer::~Buffer() {
    if (data) {
        delete data;
        data = 0;
    }
}
