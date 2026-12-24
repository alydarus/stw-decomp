/* 80074f48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Sections_Add */
//CPP
#include "match/ctx.h"


struct List {
    char p0[0x50];
    int item[32];
    int count;
};
extern "C" void Sections_Add(List *l, int v) {
    l->item[l->count] = v;
    l->count++;
}
