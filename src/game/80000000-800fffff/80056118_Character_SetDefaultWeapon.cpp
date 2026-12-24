/* 80056118 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SetDefaultWeapon; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   weapon_kind: character_generated.h (0 sword, 1 spear, 2 axe, 3 twin swords). second_volume_index: 8005ab0c and 8005ac38 take the address of
   weapon_kind as a record of two words and pass word 0 or word 1 as the index into the five-point table D_80351918 in 8005ac68.
   anim, progress: the same header. weapon_anims: one Anim for each weapon, given to 8003c23c (Tm::set). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Anim;
struct Progress;
struct AnimPlayer { char p0[0x1c0 - 0xe0]; };
struct Character {
    char p0[0xbc];
    Progress *progress;
    char pc0[0xe0 - 0xc0];
    AnimPlayer anim;
    Anim **weapon_anims;     /* one set for each weapon_kind */
    char p1c4[0x5f4 - 0x1c4];
    int weapon_kind;
    int second_volume_index;
};
extern "C" void SetSkeleton__13ActorAnimViewFP4Anim(AnimPlayer *, Anim *);
extern "C" u8 PlayerProgress_HasWeapon(Progress *, int);
/* takes weapon_kind 0 if 80056a38 allows it, else weapon_kind 1; exact 80056090 does the same for a given weapon_kind */
extern "C" void Character_SetDefaultWeapon(Character *c) {
    if (PlayerProgress_HasWeapon(c->progress, 0)) {
        SetSkeleton__13ActorAnimViewFP4Anim(&c->anim, c->weapon_anims[0]);
        c->weapon_kind = 0;
        c->second_volume_index = 0;
    } else {
        SetSkeleton__13ActorAnimViewFP4Anim(&c->anim, c->weapon_anims[1]);
        c->weapon_kind = 1;
        c->second_volume_index = 1;
    }
}
