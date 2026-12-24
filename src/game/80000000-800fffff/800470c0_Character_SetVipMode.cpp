/* 800470c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SetVipMode; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   mode, flags42: include/include/health_generated.h; BM_VIP: game_enums.h (keyword value 8). */
//CPP
#include "match/ctx.h"
#include "include/game_enums.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Health { char p0[0x3c]; int mode; char p40[0x2]; Bits flags42; };
struct Character { char p0[0x310]; Health health; };
extern "C" void fn_800a1324(Health *);
extern "C" void Character_SetVipMode(Character *c) {
    c->health.flags42.b6 = 0;
    c->health.mode = BM_VIP;
    fn_800a1324(&c->health);
}
