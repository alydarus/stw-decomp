/* CharacterKinds_CallTable4 @ 80060e98  EXACT with GC/2.7 -O4,s -str pool (clone of template k2.cpp @ 80060d64) */
#include "match/ctx.h"

struct O { virtual void m0(); };
extern "C" O *D_80359B20[];
extern "C" unsigned char cnt_804786be;
extern "C" void CharacterKinds_CallTable4(void) {
    int i;
    for (i = 0; i < cnt_804786be; i++) D_80359B20[i]->m0();
}
