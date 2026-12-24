/* 80056758 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerProgress_FlagArrowEffect; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   handle: 80056694 stores what 80275374 returns there, 80056720 gives it back to 802755d0; -1 is none. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Progress { char p0[0x1]; Bits x1; char p2[0x2f2]; int handle; };
extern "C" void PlayerProgress_FlagArrowEffect(Progress *p) {
    if (p->handle != -1) p->x1.b5 = 1;
}
