/* 8012de54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func update_block__11BlockModuleFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

/* The block module of a character, one update: keeps blocking, gives up, or picks how long to hold. */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
struct Clock { float now; float step; float x8; };
struct Random { int state; };
extern "C" {
extern Clock D_80360434;
extern Random sda_m6630;
float Rng_float(Random *);    /* 0 to 1 */
}
struct BlockModule {
    char p0[0x28];
    CombatManager *body;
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
        if (owner->health.mode == 5) skill = 5;
        else skill = owner->health.stats->block_skill;
        if (skill >= 80) {
            float now = D_80360434.now;
            wait = 0.15f + (0.25f * Rng_float(&sda_m6630) + now);
        } else {
            float now = D_80360434.now;
            wait = 0.5f + (0.5f * Rng_float(&sda_m6630) + now);
        }
    }
    void choose_state();                  /* 0x8012dc28 */
    void break_off_attack(Character *);       /* 0x8012f01c */
    u8 is_attacker_in_range();                    /* 0x8012e2d0 */
    void update_block();
};
void BlockModule::update_block() {
    Character *me = owner;
    if (!me->state30c.b3) {
        u8 busy = 1;
        Character *self = body->owner;
        if (!self->activity.data.flags.half.f2 && !self->activity.data.flags.half.f1) busy = 0;
        if (!busy) {
            if (me->state30c.b0) {
                if (until < D_80360434.now) {
                    Reset();
                    choose_state();
                    return;
                }
            } else if (target && me->health.stats->flags79.b5 && !me->flags235.b4) {
                break_off_attack(target);
            }
        }
    }
    if (following && target->state30c.b0) {
        Reset();
        choose_state();
        return;
    }
    if (is_attacker_in_range()) {
        if (owner->state30c.b2) {
            held = 0;
            x75d = 0;
        }
        if (x75d) {
            hold = 80;
            return;
        }
        if (held || (target && target->health.attack_state > 1)) hold = 65;
        else hold = 30;
        return;
    }
    if (x74a) return;
    if (following) return;
    if (target->health.attack_state >= 2) return;
    Reset();
    choose_state();
}
