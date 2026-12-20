/* 800dcc94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5TableFv */
//CPP
#include "match/ctx.h"

struct Item { int x0; ~Item(); };    /* destructor 8006c8bc */
struct Array {
    Item *p;
    int n;
    ~Array() {
        if (p) delete[] p;
        p = 0;
        n = 0;
    }
};
struct Table : Array { ~Table(); };
Table::~Table() {}
