/* 80063714 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ModelDatabase_GetSpriteMaterial */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct ModelDatabase { char p0[0x8]; int *x8; };
extern "C" int ModelDatabase_GetSpriteMaterial(ModelDatabase *t, u8 i) { return t->x8[i]; }
