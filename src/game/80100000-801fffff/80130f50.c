/* 80130f50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80130c50 and 80130bd8 give the Counter timer, target, flags, deadline,
 * cooldown and kind. GC 8012e348 and 8012e49c compare Character +0x343 with
 * BattleStats.max_muller_count. GC 80131018 saves this count at +0x4d for
 * 8013123c. See w6_types.h for activity, state30c and Health.attack_state.
 * GC 801309d0 supplies the attacker argument read by 8013118c. The navigator's
 * target is at +0x2c (8012b22c). */
#include "match/ctx.h"

typedef struct {
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
} Bits;

typedef struct {
    char p0[0x30c];
    Bits state30c;
    char p30d[0x343 - 0x30d];
    u8 mullerCount;
} Character;

typedef struct {
    char p0[0x2c];
    Character *target;
} Navigator;

typedef struct {
    char p0[0x2c];
    Character *owner;
    Navigator *navigator;
    char p34[4];
    u16 timer;
    char p3a[2];
    Character *target;
    char p40[8];
    f32 cooldown;
    Bits flags;
    u8 savedMullerCount;
    u8 kind;
} Counter;

extern void fn_8013118c(Counter *, Character *);

void fn(Counter *counter, Character *attacker)
{
    if (counter->flags.b0) {
        counter->savedMullerCount = counter->owner->mullerCount;
    } else {
        counter->flags.b0 = 1;
        counter->target = counter->navigator->target;
        counter->flags.b1 = 0;
        if (counter->cooldown > 0.0f) {
            counter->timer = 0;
            counter->kind = 3;
        } else if (!counter->flags.b0) {
            counter->timer = 0;
            counter->kind = 0;
        } else if (counter->owner->state30c.b2) {
            counter->timer = 0x1f;
            counter->kind = 2;
        } else {
            counter->timer = 0;
            counter->kind = 1;
        }
        fn_8013118c(counter, attacker);
    }
}
