/* 8012f01c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012f01c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80047c3c reads AnimData.format and grab_time at +0x30 and +0x38.
 * See w6_types.h for Skeleton.anim_data, Character.anim_id, anim_time,
 * state30c and Health.attack_state. GC 8012f01c and 8013118c compare the
 * remaining times for both animations. The clock is D_80360434 (80073034).
 * GC 8012de54 calls this with the foe and compares Block.until (+0x60) with now. */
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
    char p30d[0x348 - 0x30d];
    int attack_state;
} Character;

typedef struct {
    f32 now, step;
    u8 x8;
    f32 xc, x10;
} Clock;

extern Clock D_80360434;

typedef struct {
    char p0[0x2c];
    Character *owner;
    char p30[0x60 - 0x30];
    f32 until;
} Block;

void fn_8012f01c(Block *block, Character *foe)
{
    AnimData *ownAnim, *foeAnim;
    Character *owner = block->owner;
    f32 ownRemaining, foeRemaining;

    if (!owner->state30c.b40 || owner->state30c.b10) {
        if (!owner->state30c.b04) return;
        owner->activityFlags.b40 = 1;
        owner->activityFlags.b08 = 1;
        owner->activityFlags2.b10 = 1;
        return;
    }
    if (owner->attack_state == 0) {
        block->until = D_80360434.now;
        return;
    }
    if (owner->char_type == 0x38) {
        block->until = D_80360434.now + D_80360434.step;
        return;
    }
    if (owner->attack_state != 2) return;
    ownAnim = owner->skeleton->anim_data[owner->anim_id];
    if (ownAnim->format != 1) return;
    foeAnim = foe->skeleton->anim_data[foe->anim_id];
    ownRemaining = ownAnim->grab_time - owner->anim_time;
    if (foeAnim->format != 1) return;
    foeRemaining = foeAnim->grab_time - foe->anim_time;
    if (foe->activityId == 0x24) foeRemaining -= 0.5f;
    if (ownRemaining > foeRemaining) block->until = D_80360434.now;
}
