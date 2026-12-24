/* 80056090 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SetWeapon; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   weapon_kind: character_generated.h (0 sword, 1 spear, 2 axe, 3 twin swords). second_volume_index: 8005ab0c and 8005ac38 take the address of
   weapon_kind as a record of two words and pass word 0 or word 1 as the index into the five-point table D_80351918 in 8005ac68.
   anim, progress: the same header. weapon_anims: one Anim for each weapon, given to 8003c23c (Tm::set). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Anim;
struct AnimPlayer { int x0; };
struct Character { char p0[0xe0]; AnimPlayer anim; char pe4[0xdc]; Anim **weapon_anims; char p1c4[0x430]; int weapon_kind; int second_volume_index; };
extern "C" void SetSkeleton__13ActorAnimViewFP4Anim(AnimPlayer *, Anim *);
extern "C" void Character_SetWeapon(Character *c, int weapon) {
    SetSkeleton__13ActorAnimViewFP4Anim(&c->anim, c->weapon_anims[(u8)weapon]);
    c->weapon_kind = weapon;
    if (weapon == 1) c->second_volume_index = 1;
    else if (weapon == 2) c->second_volume_index = 2;
    else if (weapon == 3) c->second_volume_index = 3;
    else c->second_volume_index = 0;
}
