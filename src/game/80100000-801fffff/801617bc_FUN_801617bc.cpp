/* 801617bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__6BufferFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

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
