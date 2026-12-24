/* 8006572c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Lighting_Clear */
//CPP
#include "match/ctx.h"


struct Lists { char p0[0x1c]; };
struct Lighting {
    char p0[0x28];
    int x28;
    char p2c[0x40 - 0x2c];
    int x40;
    char p44[0x4c - 0x44];
    Lists lists;
};
extern "C" {
void PointLights_free(Lists *);    /* empties the lists */
void fn_8020c4e4(int id);
}
extern "C" void Lighting_Clear(Lighting *l) {
    PointLights_free(&l->lists);
    fn_8020c4e4(l->x28);
    fn_8020c4e4(l->x40);
}
