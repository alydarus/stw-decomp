/* v0 @ 8013118c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80047c3c reads AnimData.format and grab_time at +0x30 and +0x38.
 * See w6_types.h for Skeleton.anim_data, Character.anim_id, anim_time,
 * state30c and Health.attack_state. GC 8012f01c and 8013118c compare the
 * remaining times for both animations. The clock is D_80360434 (80073034).
 * GC 8013122c..34 loads the clock's first float (formerly gK) for Counter.until
 * (80130c50). The mask is BS_BLOCK_DURING_ATTACK_BUILD_UP in battle_stats_bits.h.
 * The callers at 80130c50 and 80130f50 use C linkage. */
//CPP
#include "match/ctx.h"

typedef struct {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
} Bits;

typedef struct {
    char p0[0x30];
    u8 b80 : 1, format : 7;
    char p31[0x38 - 0x31];
    f32 grab_time;
} AnimData;

typedef struct {
    char p0[0xc];
    AnimData *anim_data[0x184];
} Skeleton;

typedef struct {
    char p0[0x79];
    Bits flags79;
} BattleStats;

typedef struct {
    char p0[0xc4];
    int char_type;
    char pc8[0x188 - 0xc8];
    Skeleton *skeleton;
    char p18c[0x198 - 0x18c];
    f32 anim_time;
    char p19c[0x1ac - 0x19c];
    int anim_id;
    char p1b0[0x24c - 0x1b0];
    Bits activityFlags, activityFlags2;
    char p24e[0x254 - 0x24e];
    int activityId;
    char p258[0x30c - 0x258];
    Bits state30c;
    char p30d[3];
    BattleStats *stats;
    char p314[0x348 - 0x314];
    int attack_state;
} Character;

typedef struct {
    f32 now, step;
    u8 x8;
    f32 xc, x10;
} Clock;

extern Clock D_80360434;

struct Counter {
    char p0[0x2c];
    Character *owner;
    char p30[0x44 - 0x30];
    f32 until;
};

extern "C" void fn_8013118c(Counter *counter, Character *attacker)
{
    AnimData *ownAnim;
    AnimData *otherAnim;
    Character *owner = counter->owner;

    if (!owner->stats->flags79.b04) return;
    if (!owner->state30c.b40 || owner->state30c.b10) return;
    if (owner->attack_state == 3) return;

    ownAnim = owner->skeleton->anim_data[owner->anim_id];
    if (ownAnim->format != 1) return;
    f32 ownRemaining = ownAnim->grab_time - owner->anim_time;
    otherAnim = attacker->skeleton->anim_data[attacker->anim_id];
    if (otherAnim->format != 1) return;
    f32 otherRemaining = otherAnim->grab_time - attacker->anim_time;
    if (ownRemaining > otherRemaining) counter->until = D_80360434.now;
}
