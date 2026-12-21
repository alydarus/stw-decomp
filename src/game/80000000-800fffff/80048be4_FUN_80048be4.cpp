/* 80048be4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80048be4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   flags23a, health: include/include/character_generated.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Health { int stats; };
struct Character { char p0[0x23a]; Bits flags23a; char p23b[0xd5]; Health health; };
extern "C" void fn_800a0e7c(Health *, int, Character *);
extern "C" void fn_80048be4(Character *c, int on) {
    c->flags23a.b4 = on;
    fn_800a0e7c(&c->health, on, c);
}
