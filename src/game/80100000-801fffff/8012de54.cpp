/* 8012de54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__11BlockModuleFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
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
    u8 x79a : 5, canBlock : 1, x79b : 2;
    u8 flags_7a;
};
struct Character {
    char p0[0x234];
    u8 flags234;
    u8 x235a : 4, stunned : 1, x235b : 3;
    char p236[0x24c - 0x236];
    u8 x24ca : 1, attacking : 1, striking : 1, x24cb : 5;
    u8 flags24d;
    char p24e[0x30c - 0x24e];
    u8 blocking : 1, x30ca : 1, hit : 1, dead : 1, x30cb : 4;
    char p30d[3];
    Skills *skills;
    char p314[0x33c - 0x314];
    float x33c;
    s8 muller_count_a;
    s8 muller_count_b;
    char p342[2];
    u8 counterstrike_hits;
    char p345[3];
    int attackers;
    int mode;
};
struct Body {
    u8 state;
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
float Rng_float(Random *);    /* 0 to 1 */
}
struct BlockModule {
    char p0[0x28];
    Body *body;
    Character *owner;
    void *navigator;
    char p34[4];
    s16 hold;
    char p3a[0xa];
    Character *target;
    char p48[4];
    float block_time_left;
    float wait;
    float next_bash_time;
    float shield_time;
    char p5c[4];
    float until;
    float last_guard_time;
    char p68[8];
    int attack_kind;
    u8 x74a : 1, x74b : 2, x74c : 1, x74d : 1, held : 1, x74e : 1, following : 1;
    u8 x75a : 1, x75b : 1, x75c : 1, x75d : 1, x75e : 4;
    void Reset() {
        x74c = 0;
        until = -1.0f;
        held = 0;
        x74a = 0;
        last_guard_time = -1.0f;
        x75b = 0;
        shield_time = 0.0f;
        block_time_left = 0.0f;
        x75c = 0;
        x75a = 0;
        x75d = 0;
        attack_kind = 0xb;
        last_guard_time = -1.0f;
        s8 skill;
        if (owner->mode == 5) skill = 5;
        else skill = owner->skills->block_skill;
        if (skill >= 80) {
            float now = D_80360434.now;
            wait = 0.15f + (0.25f * Rng_float(&sda_m6630) + now);
        } else {
            float now = D_80360434.now;
            wait = 0.5f + (0.5f * Rng_float(&sda_m6630) + now);
        }
    }
    void Stop();                  /* 0x8012dc28 */
    void Face(Character *);       /* 0x8012f01c */
    u8 Keep();                    /* 0x8012e2d0 */
    void Update();
};
void BlockModule::Update() {
    Character *me = owner;
    if (!me->dead) {
        u8 busy = 1;
        Character *self = body->character;
        if (!self->striking && !self->attacking) busy = 0;
        if (!busy) {
            if (me->blocking) {
                if (until < D_80360434.now) {
                    Reset();
                    Stop();
                    return;
                }
            } else if (target && me->skills->canBlock && !me->stunned) {
                Face(target);
            }
        }
    }
    if (following && target->blocking) {
        Reset();
        Stop();
        return;
    }
    if (Keep()) {
        if (owner->hit) {
            held = 0;
            x75d = 0;
        }
        if (x75d) {
            hold = 80;
            return;
        }
        if (held || (target && target->attackers > 1)) hold = 65;
        else hold = 30;
        return;
    }
    if (x74a) return;
    if (following) return;
    if (target->attackers >= 2) return;
    Reset();
    Stop();
}
