/* CharacterKinds_CallTable0 @ 80060d64  EXACT with GC/2.7 -O4,s -str pool (clone of template k2.cpp @ 80060d64) */
#include "match/ctx.h"

struct O { virtual void m0(); };
extern "C" O *D_803599CC[];
extern "C" unsigned char cnt_804786be;
extern "C" void CharacterKinds_CallTable0(void) {
    int i;
    for (i = 0; i < cnt_804786be; i++) D_803599CC[i]->m0();
}
