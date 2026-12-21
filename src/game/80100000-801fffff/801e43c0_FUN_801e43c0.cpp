/* 801e43c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801e43c0; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801e441c selects the pickup at +0xc0. 8017b010 repeats this validity test.
   801797d8 marks individual entries by ORing their bits into the byte at +0xb2. */
//CPP
#include "match/ctx.h"

struct Pickup {
    char p0[0xb2];
    u8 markedMask;
};

struct Aim {
    char p0[0xc0];
    Pickup *target;
};

extern "C" u8 fn_80066434(Pickup *);

extern "C" bool fn_801e43c0(Aim *aim) {
    return aim->target && fn_80066434(aim->target) && aim->target->markedMask == 0;
}
