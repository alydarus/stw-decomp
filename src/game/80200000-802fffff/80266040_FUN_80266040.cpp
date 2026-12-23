/* 80266040 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12Blk_80266040Fv */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
/* a growing list of pointers; a full block is followed by a bigger one. Five classes have the same code. */
struct Blk_80266040 {
    void **data;
    Blk_80266040 *next, *prev;
    u32 cap, used;
    void Clear();    /* 0x802660a4 */
    ~Blk_80266040();
};
Blk_80266040::~Blk_80266040() {
    Clear();
    if (next) delete next;
    delete data;
}
