/* 800569bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerProgress_EnableWeapon; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   enabled: 80056a38 needs it for a weapon to be taken; 8005697c copies it from +0x54, which 80056aec reads from
   ENTITIES\character_progression.txt (OFF clears it). Entries 3 and 5 are both TWIN_SWORDS there. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Progress { char p0[0xa8]; u8 xa8[6]; char pae[0x2]; int xb0[6]; u8 enabled[6]; };
/* entries 3 and 5 are set together */
extern "C" void PlayerProgress_EnableWeapon(Progress *p, int i) {
    p->enabled[i] = 1;
    if (i == 3) p->enabled[5] = 1;
    if (i == 5) p->enabled[3] = 1;
}
