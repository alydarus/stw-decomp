/* 800bc644 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__8NeedListFv */
//CPP
#include "match/ctx.h"

extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
inline void operator delete[](void *p) { Memory_Free(p); }
/* a constructor without a destructor gives the 16-byte array header, as in 8006422c */
struct Element { int x0; Element(); };
struct NeedList {
    int count;
    Element *data;
    ~NeedList();
};
NeedList::~NeedList() {
    if (data) {
        delete[] data;
        data = 0;
    }
}
