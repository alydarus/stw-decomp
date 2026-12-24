/* Character_IsWeaponClash @ 80047c3c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source: no `volatile` and no raw offsets.
   Grab check: a must be in activity 0x20, neither side a powered-up player, both with +0x348 set, neither with
   uninterruptible/unblockable attacks (BattleStats +0x77 masks 0x0c/0xc0) or bit 0x08 of +0x235; a's anim time
   must be within [grab_time - 0.1, grab_time + 0.2] and the wrapped yaw difference + pi within 0.25; the player
   side then scores (Score_AddXp) and the function returns 1.
   Evidence (grey): the DOL reads +0x77 again for the 0xc0 field; a const BattleStats reader for that field
   gives the second lbz (a plain field read or a getter for both fields does not: 154 / differ). */
/* Field names: attack_state (character_generated.h). */
/* 8003b870..8a0 clears 0x184 animation pointers from Skeleton+0xc; 80047cd4/ce0 read the same flags byte for distinct masks. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

typedef struct Flags8 { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } Flags8;
typedef struct BattleStats {
    char p0[0x77];
    u8 unblockable_attacks : 2, explosive : 2, uninterruptible_attacks : 2, quick_retaliate : 1, instant_collision : 1;
} BattleStats;
typedef struct PowerState { char p0[0x1c]; u8 active; } PowerState;
typedef struct AnimData { char p0[0x30]; u8 b80 : 1, format : 7; char p31[0x38 - 0x31]; f32 grab_time; } AnimData;
typedef struct Progress { char p0[0xd0]; char score[]; } Progress;
typedef struct Ch {
    char p0[0x50];
    f32 yaw;
    char p54[0xbc - 0x54];
    Progress *progress;
    PowerState *power;
    int char_type;
    char pc8[0x188 - 0xc8];
    struct Skeleton *skeleton;
    char p18c[0x198 - 0x18c];
    f32 anim_time;
    char p19c[0x1ac - 0x19c];
    int current_anim;
    char p1b0[0x235 - 0x1b0];
    Flags8 f235;
    char p236[0x254 - 0x236];
    int activity;
    char p258[0x310 - 0x258];
    BattleStats *stats;
    char p314[0x348 - 0x314];
    int attack_state;
} Ch;

f32 fabsf_ptr(f32 *v);
void Score_AddXp(void *score, int a, int b, int c, int d, int e, int f);

static inline int round_f(f32 v)
{
    if (v >= 0.0f) return (int)(0.5f + v);
    return (int)(v - 0.5f);
}

static inline f32 wrap(f32 v, f32 period)
{
    return v - period * (f32)round_f(v / period);
}

static inline int unblockable(const BattleStats *s)
{
    return s->unblockable_attacks;
}

u8 Character_IsWeaponClash(Ch *a, Ch *b)
{
    AnimData *ad;
    f32 t;
    if (a->activity != 0x20) return 0;
    if (b->char_type == 0 && b->power->active) return 0;
    if (a->char_type == 0 && a->power->active) return 0;
    if (a->attack_state == 0 || b->attack_state == 0) return 0;
    if (a->stats->uninterruptible_attacks || unblockable(a->stats) || a->f235.b08) return 0;
    if (b->stats->uninterruptible_attacks || unblockable(b->stats) || b->f235.b08) return 0;
    ad = a->skeleton->anim_data[a->current_anim];
    if (ad->format != 1) return 0;
    t = ad->grab_time;
    if (a->anim_time >= t - 0.1f && a->anim_time <= 0.2f + t) {
        f32 d = 3.1415927f + (a->yaw - b->yaw);
        f32 v = wrap(d, 6.2831855f);
        if (fabsf_ptr(&v) > 0.25f) return 0;
        if (b->char_type == 0) Score_AddXp(b->progress->score, 0, 0x32, 0x19, 0, 0, -1);
        else if (a->char_type == 0) Score_AddXp(a->progress->score, 0, 0x32, 0x19, 0, 0, -1);
        return 1;
    }
    return 0;
}
