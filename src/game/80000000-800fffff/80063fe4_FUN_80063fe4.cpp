/* 80063fe4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5ArrayFv */
//CPP
#include "match/ctx.h"

struct Array {
    int *p;
    int n;
    ~Array();
};
Array::~Array() {
    if (p) delete[] p;
    p = 0;
    n = 0;
}
