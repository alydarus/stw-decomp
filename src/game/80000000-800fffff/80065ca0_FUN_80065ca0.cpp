/* 80065ca0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80065ca0 */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
struct PointLight;
/* owned array: pointer and element count */
template <class T> struct Array { T *data; u32 count; };
struct Lists {
    Array<PointLight> lights;
    u32 fixed, flaming;
    int x10;
    Array<char> x14;
};
extern "C" {
void fn_80066178(Array<PointLight> *);    /* frees the array */
void fn_800660bc(Array<char> *);          /* frees the array */
}
extern "C" void fn_80065ca0(Lists *l) {
    fn_80066178(&l->lights);
    fn_800660bc(&l->x14);
    l->fixed = 0;
    l->flaming = 0;
}
