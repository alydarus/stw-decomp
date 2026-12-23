/* 800bc644 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12ElementArrayFv */
//CPP
#include "match/ctx.h"

extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
inline void operator delete[](void *p) { fn_80268d78(p); }
/* a constructor without a destructor gives the 16-byte array header, as in 8006422c */
struct Element { int x0; Element(); };
struct ElementArray {
    int count;
    Element *data;
    ~ElementArray();
};
ElementArray::~ElementArray() {
    if (data) {
        delete[] data;
        data = 0;
    }
}
