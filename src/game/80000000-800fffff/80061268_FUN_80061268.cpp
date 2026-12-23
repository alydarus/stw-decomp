/* 80061268 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5OwnerFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete[](void *p) { fn_80268d78(p); }
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

/* owns one block of memory */
struct Owner_80061268 {
    int *p;
    ~Owner_80061268();
};
Owner_80061268::~Owner_80061268() {
    if (p) {
        delete[] p;
        p = 0;
    }
}
