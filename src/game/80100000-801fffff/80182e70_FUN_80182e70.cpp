/* 80182e70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__4NameFv */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
extern "C" void Memory_Free(void *);    /* frees memory */
inline void operator delete(void *p) { Memory_Free(p); }
inline void operator delete[](void *p) { Memory_Free(p); }
struct Name {
    char *name;
    u16 number;
    ~Name();    /* also inline in 0x801852f4 */
};
Name::~Name() {
    number = 0xffff;
    if (name) {
        delete[] name;
        name = 0;
    }
}
