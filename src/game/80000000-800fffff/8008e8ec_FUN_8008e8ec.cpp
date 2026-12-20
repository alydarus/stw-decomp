/* 8008e8ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__10ModelTableFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
struct ModelTable {
    void *model[10];
    u8 x28;
    ModelTable();
};
ModelTable::ModelTable() {
    for (s8 i = 0; i < 10; i++) model[i] = 0;
    x28 = 1;
}
