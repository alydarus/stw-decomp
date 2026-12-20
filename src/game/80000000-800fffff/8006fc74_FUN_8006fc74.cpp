/* 8006fc74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006fc74 */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef short s16;
struct Cell {
    char p0[0x104];
    s16 light[4];
    u8 lights;
    char p10d[3];
};
extern "C" void fn_8006fc74(Cell *c, int id) {
    c->light[c->lights] = id;
    c->lights++;
}
