/* 8005625c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_PrevWeapon; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   weapon_kind: character_generated.h (0 sword, 1 spear, 2 axe, 3 twin swords). second_volume_index: 8005ab0c and 8005ac38 take the address of
   weapon_kind as a record of two words and pass word 0 or word 1 as the index into the five-point table D_80351918 in 8005ac68.
   anim, progress: the same header. weapon_anims: one Anim for each weapon, given to 8003c23c (Tm::set). */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { char p[0xbc]; void *progress; char pc0[0x20]; char anim[0xe0]; void **weapon_anims; char p1c4[0x5f4 - 0x1c4]; int weapon_kind; int second_volume_index; } Character;
extern u8 PlayerProgress_HasWeapon(void *, u8);
extern void SetSkeleton__13ActorAnimViewFP4Anim(void *, void *);
void Character_PrevWeapon(Character *o) {
    int kk;
    s8 k;
    u8 found;
    found = 0;
    k = o->weapon_kind;
    while (!found) {
        k--;
        if (k < 0) k = 3;
        if (PlayerProgress_HasWeapon(o->progress, k)) {
            kk = k;
            found = 1;
            SetSkeleton__13ActorAnimViewFP4Anim(o->anim, o->weapon_anims[(u8)kk]);
            o->weapon_kind = kk;
            if (kk == 1) {
                o->second_volume_index = 1;
            } else if (kk == 2) {
                o->second_volume_index = 2;
            } else if (kk == 3) {
                o->second_volume_index = 3;
            } else {
                o->second_volume_index = 0;
            }
        }
    }
}
