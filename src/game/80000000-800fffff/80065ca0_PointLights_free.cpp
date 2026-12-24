/* PointLights_free @ 80065ca0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80065ca0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: frees the two arrays 80065c34 allocates as "static point lights" and "flaming lights". Unit: 80065c60 / 80065c80 pass the texts "static point lights" and "flaming lights"; the unit's file name at 0x80316ce0 is "lighting.cpp". */
#include "match/ctx.h"

typedef unsigned int u32;
struct PointLight;
/* owned array: pointer and element count */
template <class T> struct Array { T *data; u32 count; };
struct PointLights {
    Array<PointLight> lights;
    u32 fixed, flaming;
    int x10;
    Array<u8> flame_step;
};
extern "C" {
void Array_PointLight_free(Array<PointLight> *);    /* frees the array */
void Array_byte_free(Array<u8> *);          /* frees the array */
}
extern "C" void PointLights_free(PointLights *l) {
    Array_PointLight_free(&l->lights);
    Array_byte_free(&l->flame_step);
    l->fixed = 0;
    l->flaming = 0;
}
