/* 80063fe4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5ArrayFv */
//CPP
#include "match/ctx.h"

struct Array_80063fe4 {
    int *p;
    int n;
    ~Array_80063fe4();
};
Array_80063fe4::~Array_80063fe4() {
    if (p) delete[] p;
    p = 0;
    n = 0;
}
