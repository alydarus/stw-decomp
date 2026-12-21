/* 80203a18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_80203a18; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80337680 identifies plasma.cpp. 80200cf8 places the sound link at +0x73c.
   80200dbc passes the +0x74c object position (+0x14) to 8018072c for the looping sound.
   802039d0 passes +0x368 to 80203d30. 80200268 uses the same member for kind 8. */
/* GC 802039d0 passes +0x368 to 80203d30, which rotates eight directions
   and adds each offset to a common start point for kind 8 (80203a18). */
//CPP
#include "match/ctx.h"
#include "match/G3/hnd.h"

struct Plasma {
    char pad0[0x10];
    int kind;
    char pad14[0x368 - 0x14];
    char radialPattern[0x738 - 0x368];
    void *pattern;
    H sound;
    void *soundSource;
};

extern "C" void fn_80203a18(Plasma *p) {
    rel(&p->sound);
    p->soundSource = 0;
    p->kind = 8;
    p->pattern = p->radialPattern;
}
