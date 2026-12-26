/* CharacterKinds_CallTable2 @ 80060e38  EXACT with GC/2.7 -O4,s -str pool (clone of template k2.cpp @ 80060d64) */
#include "match/ctx.h"

struct O { virtual void m0(); };
extern "C" O *D_80359724[];
extern "C" unsigned char cnt_804786be;
extern "C" void CharacterKinds_CallTable2(void) {
    int i;
    for (i = 0; i < cnt_804786be; i++) D_80359724[i]->m0();
}
