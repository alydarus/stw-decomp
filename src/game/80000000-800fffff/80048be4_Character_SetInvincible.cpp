/* 80048be4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SetInvincible; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   flags23a, health: include/include/character_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
extern "C" void Tactics_DropInvincibleTargets(Health *);
extern "C" void Character_SetInvincible(Character *c, int on) {
    c->flags23a.b3 = on;
    Tactics_DropInvincibleTargets(&c->health);
}
