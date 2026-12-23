/* 80064044 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5ArrayFv */
//CPP
#include "match/ctx.h"

struct Array_80064044 {
    int *p;
    int n;
    ~Array_80064044();
};
Array_80064044::~Array_80064044() {
    if (p) delete[] p;
    p = 0;
    n = 0;
}
