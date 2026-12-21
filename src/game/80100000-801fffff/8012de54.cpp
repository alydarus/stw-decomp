/* 8012de54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__5BlockFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* See battlestats_generated.h for skills +0x5e..+0x62, battle_stats_bits.h for 0x7904 and w6_types.h for battle_mode_b.
   Character flags +0x235 and +0x30c follow character_generated.h. Health counters and attack_state follow health_generated.h.
   GC 8012e348 sets the guard bit and 8012e9ec stores the muller test. The skill bytes are read signed as in 8012fac0.
   GC 8012e008 and 8012e1b4 assume a target on these paths. */
//CPP
#include "match/ctx.h"

/* The block module of a character, one update: keeps blocking, gives up, or picks how long to hold. */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
struct Skills {
    char p0[0x5e];
    u8 counterstrike_action;
    char p5f;
    s8 block_skill;
    s8 totally_mullered_block_count;
    s8 block_up_time;
    char p63[0x79 - 0x63];
    u8 x79a : 5, block_during_attack_build_up : 1, x79b : 2;
    u8 x7a;
};
struct Character {
    char p0[0x234];
    u8 x234;
    u8 x235a : 4, blocking : 1, x235b : 3;
    char p236[0x24c - 0x236];
    u8 x24ca : 1, attacking : 1, striking : 1, x24cb : 5;
    u8 x24d;
    char p24e[0x30c - 0x24e];
    u8 incoming_attack : 1, x30ca : 1, impact : 1, shield_bash : 1, x30cb : 4;
    char p30d[3];
    Skills *skills;
    char p314[0x33c - 0x314];
    float x33c;
    s8 muller_count_a;
    s8 muller_count_b;
    char p342[2];
    u8 x344;
    char p345[3];
    int attack_state;
    int mode;
};
struct Body {
    u8 x0;
    char p1[0xfc - 1];
    Character *character;
    char p100[0x138 - 0x100];
    int battle_mode_b;
};
struct Clock { float now; float step; float x8; };
struct Random { int state; };
extern "C" {
extern Clock D_80360434;
extern Random sda_m6630;
float fn_80206100(Random *);    /* 0 to 1 */
}
struct Block {
    char p0[0x28];
    Body *body;
    Character *owner;
    void *x30;
    char p34[4];
    s16 hold;
    char p3a[0xa];
    Character *target;
    char p48[4];
    float x4c;
    float wait;
    float x54;
    float x58;
    char p5c[4];
    float until;
    float x64;
    char p68[8];
    int x70;
    u8 x74a : 1, x74b : 2, guarding : 1, x74d : 1, held : 1, x74e : 1, following : 1;
    u8 x75a : 1, x75b : 1, x75c : 1, totally_mullered : 1, x75e : 4;
    void Reset() {
        guarding = 0;
        until = -1.0f;
        held = 0;
        x74a = 0;
        x64 = -1.0f;
        x75b = 0;
        x58 = 0.0f;
        x4c = 0.0f;
        x75c = 0;
        x75a = 0;
        totally_mullered = 0;
        x70 = 0xb;
        x64 = -1.0f;
        s8 skill;
        if (owner->mode == 5) skill = 5;
        else skill = owner->skills->block_skill;
        if (skill >= 80) {
            float now = D_80360434.now;
            wait = 0.15f + (0.25f * fn_80206100(&sda_m6630) + now);
        } else {
            float now = D_80360434.now;
            wait = 0.5f + (0.5f * fn_80206100(&sda_m6630) + now);
        }
    }
    void Stop();                  /* 0x8012dc28 */
    void Face(Character *);       /* 0x8012f01c */
    u8 Keep();                    /* 0x8012e2d0 */
    void Update();
};
void Block::Update() {
    Character *me = owner;
    if (!me->shield_bash) {
        u8 busy = 1;
        Character *self = body->character;
        if (!self->striking && !self->attacking) busy = 0;
        if (!busy) {
            if (me->incoming_attack) {
                if (until < D_80360434.now) {
                    Reset();
                    Stop();
                    return;
                }
            } else if (target && me->skills->block_during_attack_build_up && !me->blocking) {
                Face(target);
            }
        }
    }
    if (following && target->incoming_attack) {
        Reset();
        Stop();
        return;
    }
    if (Keep()) {
        if (owner->impact) {
            held = 0;
            totally_mullered = 0;
        }
        if (totally_mullered) {
            hold = 80;
            return;
        }
        if (held || (target && target->attack_state > 1)) hold = 65;
        else hold = 30;
        return;
    }
    if (x74a) return;
    if (following) return;
    if (target->attack_state >= 2) return;
    Reset();
    Stop();
}
