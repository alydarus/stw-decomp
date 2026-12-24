/* 800470c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SetVipMode; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   mode, flags42: include/include/health_generated.h; BM_VIP: game_enums.h (keyword value 8). */
//CPP
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/shared/character.h"

typedef unsigned char u8;
extern "C" void Tactics_StopAttackers(Health *);
extern "C" void Character_SetVipMode(Character *c) {
    c->health.flags42.b1 = 0;
    c->health.mode = BM_VIP;
    Tactics_StopAttackers(&c->health);
}
