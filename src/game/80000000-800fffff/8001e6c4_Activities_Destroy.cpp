/* 8001e6c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_Destroy */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

struct Character;
extern "C" void Activities_Destroy(Activity *a) { delete a; }
