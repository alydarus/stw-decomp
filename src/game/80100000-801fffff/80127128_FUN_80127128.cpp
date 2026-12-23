/* 80127128 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80127128; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012a358 reads Navigator.owner at +0x24 and clears order flags at +0x3c (ClearOrders in 801265e4). Character.state30c bit 0x40 is attacking (character_generated.h). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Character { char p0[0x30c]; u8 b0 : 1, attacking : 1, rest : 6; };
struct Navigator {
    char p0[0x24];
    Character *owner;
    char p28[0x3c - 0x28];
    Bits orderFlags;
};
extern "C" int fn_8012a358(Navigator *);
extern "C" void fn_80127128(Navigator *m) {
    if (m->owner->attacking) {
        fn_8012a358(m);
    }
    m->orderFlags.b2 = 1;
}
