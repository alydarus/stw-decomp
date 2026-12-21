/* 80200dbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_80200dbc; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80337680 identifies plasma.cpp. 80200cf8 places the sound link at +0x73c.
   80200dbc passes the +0x74c object position (+0x14) to 8018072c for the looping sound.
   GC 801ffee8 constructs eight bolts. 80200ee4 selects the pattern and sets its bolt count. */
//CPP
#include "match/ctx.h"
#include "match/G3/hnd.h"

struct Vec4 { f32 x, y, z, w; };
struct SoundSource { char pad0[0x14]; Vec4 position; };
struct Bolt { char data[0x54]; };
struct Pattern { virtual u8 f(Bolt *, u8); };
struct Plasma {
    char pad0[0x10];
    int kind;
    Bolt bolt[8];
    u8 count;
    char pad2b5[0x738 - 0x2b5];
    Pattern *pattern;
    H sound;
    SoundSource *soundSource;
};

extern "C" void fn_8018072c(H *, const Vec4 *);

extern "C" void fn_80200dbc(Plasma *p) {
    if (p->kind != 9) {
        if ((p->kind == 7 || p->kind == 5) && p->sound.obj && p->soundSource) {
            fn_8018072c(&p->sound, &p->soundSource->position);
        }
        if (p->pattern->f(p->bolt, p->count)) {
            p->kind = 9;
            p->pattern = 0;
            rel(&p->sound);
            p->soundSource = 0;
        }
    }
}
