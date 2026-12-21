/* 80201118 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_80201118; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80337680 identifies plasma.cpp. 80200cf8 places the sound link at +0x73c.
   80200dbc passes the +0x74c object position (+0x14) to 8018072c for the looping sound.
   80203140 initializes Pattern_32c with eight pairs of character bones. 80180b20 takes the position. */
//CPP
#include "match/ctx.h"
#include "match/G3/hnd.h"

struct Vec4 { f32 x, y, z, w; };
struct Character { char pad0[0x14]; Vec4 position; };
struct Bolt { char data[0x54]; };
struct Pattern_32c { char data[0xc]; };
struct Plasma {
    char pad0[0x10];
    int kind;
    Bolt bolt[8];
    u8 count;
    char pad2b5[0x32c - 0x2b5];
    Pattern_32c bonePattern;
    char pad338[0x738 - 0x338];
    void *pattern;
    H sound;
    void *soundSource;
};

extern "C" void *fn_8015e8dc(void *, int);
extern "C" void fn_801806ac(H *, void *);
extern "C" void fn_80180b20(H *, const Vec4 *);
extern "C" void fn_80203140(Pattern_32c *, Character *, int, Bolt *, u8);

extern "C" void fn_80201118(Plasma *p, Character *owner, int delay) {
    rel(&p->sound);
    p->soundSource = 0;
    p->kind = 5;
    p->pattern = &p->bonePattern;
    p->count = 8;
    rel(&p->sound);
    p->soundSource = 0;
    fn_801806ac(&p->sound, fn_8015e8dc(owner, 0x31));
    fn_80180b20(&p->sound, &owner->position);
    fn_80203140(&p->bonePattern, owner, delay, p->bolt, p->count);
}
