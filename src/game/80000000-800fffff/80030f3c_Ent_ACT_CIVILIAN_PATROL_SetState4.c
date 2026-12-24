/* Ent_ACT_CIVILIAN_PATROL_SetState4 @ 80030f3c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5) */
/* Field names: chat_manager, chatting (801d29f4 / 801d3184: ET_GENERIC_CHAT_MANAGER). */
/* Xbox pair 0x91110 (thiscall): the same fields sit 0x10 higher there (+0xc4, +0xcc, +0xd0, +0xac, +0xa8).
 * fn_80206120(Rnd *, int): GC 80206120 forwards r3/r4 to 8007c1dc, which advances the seed word at +0 and
 * returns an int in [0, max]; Xbox 0x107b60 takes the generator in ecx and 0x3c on the stack, result in eax.
 * Ent_GENERIC_CHAT_MANAGER_play_start takes the object read at +0xc0 (Xbox 0x1225c0 gets +0xd0 in ecx). */
#include "match/ctx.h"

typedef struct Rnd {
    u32 seed;
} Rnd;

typedef struct T0 {
    f32 x0;
    f32 x4;
    f32 x8;
} T0;

typedef struct Obj {
    char pad0[0x98];
    f32 talk_delay;
    u8 gestures_left;
    char pad9d[0xb4 - 0x9d];
    int state;
    char padb8[4];
    u8 chatting;
    void *chat_manager;
} Obj;

extern T0 D_80360434;
extern f32 sda_m77c0;
extern Rnd sda_m6630;
extern void Ent_GENERIC_CHAT_MANAGER_play_start(void *p);
extern int Rng_int(Rnd *r, int max);

void Ent_ACT_CIVILIAN_PATROL_SetState4(Obj *self) {
    self->state = 4;
    if (self->chatting != 0) {
        Ent_GENERIC_CHAT_MANAGER_play_start(self->chat_manager);
        self->gestures_left = 0;
        sda_m77c0 = D_80360434.x0;
    } else {
        self->gestures_left = 2;
    }
    self->talk_delay = 60.0f + Rng_int(&sda_m6630, 60);
}
