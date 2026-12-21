/* 8020182c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_8020182c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80337680 identifies plasma.cpp. 80200cf8 places the sound link at +0x73c.
   80200dbc passes the +0x74c object position (+0x14) to 8018072c for the looping sound.
   80200268 skips bolts with the second flag at +0x50 set. 8020352c clears it for one bolt. */
//CPP
#include "match/ctx.h"
#include "match/G3/hnd.h"

struct Bits { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct Bolt { char pad0[0x50]; Bits flags; char pad51[3]; };
struct Plasma {
    char pad0[0x10];
    int kind;
    Bolt bolt[8];
    char pad2b4[0x738 - 0x2b4];
    void *pattern;
    H sound;
    void *soundSource;
};

extern "C" void fn_8020182c(Plasma *p) {
    rel(&p->sound);
    p->soundSource = 0;
    p->kind = 9;
    p->pattern = 0;
    for (u8 i = 0; i < 8; i++) {
        p->bolt[i].flags.b1 = 0;
    }
}
