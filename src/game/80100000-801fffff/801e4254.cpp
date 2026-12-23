/* 801e4254 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func f__1AFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801e47bc uses player and target at +0x2c/+0x3c. See character_hit_800468e0.h for Character.power, rage_mode and guard. */
//CPP
#include "match/ctx.h"

struct PowerState {
    char p0[0x1c];
    u8 rage_mode;
    u8 guard;
};

struct Character {
    char p0[0xc0];
    PowerState *power;
};

extern "C" bool attacker_in_front_of(Character *, Character *, float);

struct A_801e4254 {
    char p0[0x2c];
    Character *player;
    char p30[0xc];
    Character *target;
    bool f();
};

bool A_801e4254::f() {
    PowerState *power;
    u8 rage_mode;
    u8 guard;
    bool ready;

    ready = true;
    power = player->power;
    guard = power->guard;
    rage_mode = power->rage_mode;
    if (guard == 0 && rage_mode == 0) ready = false;
    if (rage_mode != 0) return false;
    if (!ready) return true;
    if (target == 0) return true;
    return !attacker_in_front_of(target, player, 0.95f);
}
