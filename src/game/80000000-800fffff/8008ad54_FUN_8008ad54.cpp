/* 8008ad54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SetActive__4PathFb; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
/* GC 800a10f8 follows Health::owner (+4) to Character::combat_mgr (+0x548). See include/health_generated.h and include/character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
extern "C" void Tactics_DropOwnTarget(void *);
/* functions of this file on the shared PathBody */
struct Path : PathBody {
    void SetActive(bool on);
};
void Path::SetActive(bool on) {
    flags76.b4 = on;
    if (on == true)
        Tactics_DropOwnTarget(&owner->health);
}
