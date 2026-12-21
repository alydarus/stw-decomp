/* 80023b50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80023b50; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names from include/include/character_generated.h and health_generated.h: Health.attack_state (+0x310 +0x38) */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
struct Actor {
    char p0[0xbc];
    char *effects;
    char pc0[0x1ac - 0xc0];
    int animation;
    char p1b0[0x348 - 0x1b0];
    int attack_state;
};
struct Activity {
    u16 : 6, state : 4, : 6;
    Actor *actor;
    char p8[0x18 - 8];
    Actor *victim;
    Actor *Victim() const { return victim; }
};
struct Game { char p0[0x750]; u16 hits; char p752; u8 hit : 1; };
extern "C" {
extern Game D_80448bc0;
extern Actor *sda_m7708;        /* the player */
void fn_800574e4(char *, int);
void fn_80023b50(Activity *a);
}
void fn_80023b50(Activity *a) {
    a->state = 2;
    if (a->actor->animation == 0x40 || a->actor->animation == 0x4b) a->actor->attack_state = 0;
    else a->actor->attack_state = 2;
    if (a->Victim() == sda_m7708) {
        D_80448bc0.hit = 1;
        D_80448bc0.hits++;
        fn_800574e4(a->victim->effects + 0x108, 6);
    }
}
