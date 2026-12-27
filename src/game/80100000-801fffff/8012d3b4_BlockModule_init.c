/* BlockModule_init @ 8012d3b4  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Xbox pair 0xb2fa0, reset called at the end of the constructors 8012d2c8 and 8012d398: +0x60 = -1,
   flags 0/3/5 of byte +0x74 off, +0x4c..+0x58 (four floats, zeroed together on both builds) = 0, +0x5c = random * 0.2 + 0.28 (Rng_float 80206100 = Xbox 0x107b50),
   flags 2/6/7 of +0x74 and 0/1/2 of +0x75 off, +0x6c = 0, +0x70 = 11, +0x3a = 1, +0x64 = -1, +0x68 = -10.
   The flags are one-bit fields: the Xbox clears the same declaration slots counted from bit 0 (masks 0xd6, 0x3b,
   0xf8) that the DOL clears counted from bit 7. Flag bits are named by their GC mask.
   The block module (8012d2e4): block_time_left, next_time, until and last_guard_time as in 8012e49c, next_bash_time 8012f824,
   shield_time and bash_delay 8012f3d0, attack_kind the kind of blow in message 8 (8012e6ac), 11 = none. */
#include "match/ctx.h"

typedef struct Rnd {
    u32 seed;
} Rnd;

typedef struct Flags8 {
    u8 m80 : 1;
    u8 m40 : 1;
    u8 m20 : 1;
    u8 m10 : 1;
    u8 m08 : 1;
    u8 m04 : 1;
    u8 m02 : 1;
    u8 m01 : 1;
} Flags8;

typedef struct O_8012d3b4 {
    char pad0[0x3a];
    u8 unread_3a;
    char pad3b[0x4c - 0x3b];
    f32 block_time_left;
    f32 next_time;
    f32 next_bash_time;
    f32 shield_time;
    f32 bash_delay;
    f32 until;
    f32 last_guard_time;
    f32 last_type4_arg5_time;
    s32 state;
    s32 attack_kind;
    Flags8 f74;
    Flags8 f75;
} O_8012d3b4;

extern Rnd sda_m6630;
extern f32 Rng_float(Rnd *r);

void BlockModule_init(O_8012d3b4 *o) {
    o->until = -1.0f;
    o->f74.m04 = 0;
    o->f74.m10 = 0;
    o->f74.m80 = 0;
    o->block_time_left = 0.0f;
    o->next_time = 0.0f;
    o->next_bash_time = 0.0f;
    o->shield_time = 0.0f;
    o->bash_delay = Rng_float(&sda_m6630) * 0.2f + 0.28f;
    o->f74.m20 = 0;
    o->f74.m02 = 0;
    o->f74.m01 = 0;
    o->f75.m40 = 0;
    o->f75.m20 = 0;
    o->f75.m80 = 0;
    o->state = 0;
    o->attack_kind = 11;
    o->unread_3a = 1;
    o->last_guard_time = -1.0f;
    o->last_type4_arg5_time = -10.0f;
}
