/* 8000c1a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__4FileFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct File {    /* vtable 0x803115E4 */
    void *handle;
    char p4[0x14];
    bool failed;
    bool Close();    /* 0x8000c208 */
    virtual ~File();
};
File::~File() {
    if (handle) Close();
}
