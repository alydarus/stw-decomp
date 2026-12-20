/* 8027dfec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8027dfec */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef unsigned int u32;
struct Entry { int x0; int x4; int x8; u32 xc; };
struct Ref { Entry *table; u16 x4; u16 index; };
struct O { char p0[0x50]; u32 x50; };
extern "C" void fn_8019a768(void *, Ref *);
/* x50 holds a Ref pointer with bit 30 set as a marker */
extern "C" void fn_8027dfec(O *o, char *list) {
    if (o->x50 & 0x40000000) {
        Ref *ref = (Ref *)(o->x50 & ~0x40000000);
        Entry *entry = &ref->table[ref->index];
        if (entry->xc != 0xffffffff) {
            entry->xc = 0xffffffff;
            fn_8019a768(list + 12, ref);
        }
        o->x50 &= ~0x40000000;
    }
}
