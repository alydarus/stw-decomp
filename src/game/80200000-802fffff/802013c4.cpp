/* 802013c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_802013c4; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80337680 identifies plasma.cpp. 80200cf8 places the sound link at +0x73c.
   80200dbc passes the +0x74c object position (+0x14) to 8018072c for the looping sound.
   80200dbc also sets kind to 9 and clears the active pattern after completion. */
//CPP
#include "match/ctx.h"

struct H;
extern "C" u8 fn_80264810(void *);
struct Q {
    u32 w0; char p[0x74]; H *owner; char pad[6]; u16 h82; u32 id;
    bool alive() { return h82 || (w0 && fn_80264810(this)); }
    bool match(H *h, u32 k) {
        bool r = false;
        if (h == owner && k == id) r = alive();
        return r;
    }
};
struct P { Q *q; };
struct H {
    u32 id; void *obj; u8 f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; P *p;
    bool valid() {
        if (!f0) return false;
        if (p) return p->q->match(this, id);
        return false;
    }
};
extern "C" void fn_8018109c(H *);
struct Plasma {
    char pad0[0x10];
    int kind;
    char pad14[0x738 - 0x14];
    void *pattern;
    H sound;
    void *soundSource;
};

extern "C" void fn_802013c4(Plasma *p) {
    p->kind = 9;
    p->pattern = 0;
    if (p->sound.obj && p->sound.valid()) {
        fn_8018109c(&p->sound);
    }
    p->soundSource = 0;
}
