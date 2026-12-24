/* 800f30a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MemoryCard_CheckRemovalDone; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* CHECK_REMOVAL clears +0xc4 (800f2dd4), END_CHECK sets it (800f2e4c, script command at 802fab6a). Frontend::Update tests answerReady and answerDelay at 800ef13c-150. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Screen {
    char p0[0xc4];
    u8 endCheck;
    u8 answerDelay;
    u8 answerReady;
};
typedef void (*CardDone)(int result);
extern "C" Screen *sda_m74e0;
extern "C" void MemoryCard_ReadHeaders(CardDone);
extern "C" void MemoryCard_CheckRemovalDone(int result) {
    if (result == 2 || result == 7 || sda_m74e0->endCheck) {
        sda_m74e0->answerReady = 1;
    } else {
        MemoryCard_ReadHeaders(MemoryCard_CheckRemovalDone);
    }
}
