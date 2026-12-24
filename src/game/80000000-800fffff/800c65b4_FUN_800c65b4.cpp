/* 800c65b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__9SlotTableFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct RadarSlot { int x0[0x1a]; RadarSlot(); ~RadarSlot(); };    /* constructor 0x800d874c, destructor 0x800746f4 */
struct SlotTable {
    int x0, x4;
    RadarSlot slot[26];
    int xa98, xa9c;
    u8 xaa0;
    f32 xaa4;
    SlotTable();
};
SlotTable::SlotTable() {
    xaa0 = 1;
    xaa4 = 0.0f;
}
