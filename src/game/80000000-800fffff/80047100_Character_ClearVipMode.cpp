/* 80047100 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_ClearVipMode */
/* Field names: default_battle_mode (battlestats_generated.h); character_generated.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Progress { char p0[0x20]; f32 x20; u8 x24; };
struct Stats { char p0[0x65]; s8 default_battle_mode; };
struct Character { char p0[0xbc]; Progress *progress; char pc0[0x4]; int char_type; char pc8[0x248]; Stats *stats; char p314[0x38]; int health_mode; char p350[0x2]; Bits flags352; };
extern "C" void Character_ClearVipMode(Character *c, u8 always) {
    if (c->char_type == 0 && !always) {
        Progress *p = c->progress;
        p->x24 = 1;
        p->x20 = 1.0f;
    } else {
        c->flags352.b6 = 1;
        c->health_mode = c->stats->default_battle_mode;
    }
}
