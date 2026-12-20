/* 800764e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_800764e0_cpp */
//CPP
#include "match/ctx.h"


typedef unsigned short u16;
typedef unsigned int u32;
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
/* Static initialiser of one C++ unit (two halfwords in small data as in 800661c4, then the statics of the unit).
 * The object at 0x80361b84 has destructor 0x8007654c. */
struct H16 {
    u16 v;
    H16(u16 x) : v(x) {}
};
struct ArrayTable {
    int x0;
    Array<int> x4, xc, x14;
    ArrayTable() {}
    ~ArrayTable();
};
struct Index {
    int v;
    Index() : v(-1) {}
};
static H16 sda_m74d0(0x7fff);
static H16 sda_m74cc(0x4000);
static ArrayTable D_80361b84;
static Index sda_m74c8;
