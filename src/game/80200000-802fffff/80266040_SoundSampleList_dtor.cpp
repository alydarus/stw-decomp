/* 80266040 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15SoundSampleListFv */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
/* a growing list of pointers; a full block is followed by a bigger one. Five classes have the same code. */
struct SoundSampleList {
    void **data;
    SoundSampleList *next, *prev;
    u32 cap, used;
    void Clear();    /* 0x802660a4 */
    ~SoundSampleList();
};
SoundSampleList::~SoundSampleList() {
    Clear();
    if (next) delete next;
    delete data;
}
