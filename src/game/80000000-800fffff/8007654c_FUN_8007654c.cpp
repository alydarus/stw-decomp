/* 8007654c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10ArrayTableFv */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
inline void operator delete[](void *p) { fn_80268d78(p); }
/* owned array: pointer and element count */
template <class T> struct Array {
    T *data;
    u32 count;
    Array() : data(0), count(0) {}
    ~Array() {
        if (data) delete[] data;
        data = 0;
        count = 0;
    }
};

/* three owned arrays; what they hold is not known */
struct ArrayTable {
    int x0;
    Array<int> x4, xc, x14;
    ~ArrayTable();
};
ArrayTable::~ArrayTable() {}
