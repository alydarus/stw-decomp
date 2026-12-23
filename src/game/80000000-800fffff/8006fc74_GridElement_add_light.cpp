/* GridElement_add_light @ 8006fc74  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006fc74; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: 80065b7c calls it for the cells around a light with the index of the light in the array that 80065c34 allocates as "static point lights"
   (800658f4, 800659b0); the cells are read in grid_element_load.cpp (80070064). */
//CPP
#include "match/ctx.h"


typedef unsigned char u8;
typedef short s16;
struct GridElement {
    char p0[0x104];
    s16 light[4];
    u8 lights;
    char p10d[3];
};
extern "C" void GridElement_add_light(GridElement *c, int id) {
    c->light[c->lights] = id;
    c->lights++;
}
