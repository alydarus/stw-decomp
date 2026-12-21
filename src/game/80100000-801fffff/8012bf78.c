/* 8012bf78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012bf78; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012c1e8 uses the same target, owner, activity, health flags, attacker count
 * and timer test. GC 8012cc24 decrements +8 by activity ID. GC 8012bebc sets the
 * shot parameter and +0x15 override. GC 80022344 passes it to 800a6bd4.
 * See w6_types.h for Character.uid, Activity.id and BattleStats.missile_rof. */
#include "match/ctx.h"

typedef struct {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
} Bits;

typedef struct {
    char p0[6];
    u16 uid;
    char p8[0x352 - 8];
    Bits flags42;
    char p353[2];
    s8 attackers;
} Target;

typedef struct {
    char p0[0x6a];
    s8 missile_rof;
} BattleStats;

typedef struct {
    Bits flags;
    char p1[7];
    int id;
} Activity;

typedef struct {
    char p0[0xc4];
    int char_type;
    char pc8[0x24c - 0xc8];
    Activity activity;
    char p258[0x310 - 0x258];
    BattleStats *stats;
    char p314[0x5c0 - 0x314];
    Target *target;
    int targetUid;
    char p5c8[8];
    Bits flags5d0;
} Character;

typedef struct {
    Target *target;
    Character *owner;
    int shotCountdown;
    f32 shotParam;
    f32 *timer;
    char p14;
    u8 useShotParam;
} Shooting;

extern int sda_m6630;
extern float sda_m8000;
extern u8 fn_8012bb0c(Character *, Target *);
extern void fn_800222e4(Activity *);
extern void fn_80022344(Activity *, Target *, float);
extern float fn_80206100(void *);
extern int fn_80206120(void *, int);

u8 fn_8012bf78(Shooting *shooting, u8 check)
{
    Activity *activity;
    Character *owner;
    Target *target = shooting->target;

    if (target) {
        owner = shooting->owner;
        owner->flags5d0.b80 = 1;
        owner->target = target;
        if (target) owner->targetUid = target->uid;

        activity = &shooting->owner->activity;
        switch (activity->id) {
        case 0x5d:
            if (!check || fn_8012bb0c(shooting->owner, shooting->target)) {
                fn_800222e4(&shooting->owner->activity);
                break;
            }
            return 0;
        case 0x5e:
            if ((shooting->timer && *shooting->timer <= 1.0f) ||
                (!shooting->timer && shooting->shotCountdown == 0)) {
                Target *current = shooting->target;
                u8 ready = 0;
                if (current->flags42.b40 && current->flags42.b20) ready = 1;
                if (!ready) {
                    fn_800222e4(activity);
                } else if (fn_8012bb0c(shooting->owner, current)) {
                    f32 interval;
                    if (!shooting->useShotParam) {
                        if (shooting->target) {
                            f32 attackers = (f32)shooting->target->attackers;
                            if (attackers > 9.0f) attackers = 9.0f;
                            shooting->shotParam = attackers * attackers * fn_80206100(&sda_m6630) / 25.0f;
                        } else {
                            shooting->shotParam = 0.0f;
                        }
                    }
                    fn_80022344(&shooting->owner->activity, shooting->target, shooting->shotParam);
                    interval = 0.1f * (f32)shooting->owner->stats->missile_rof;
                    if (interval > 0.0f) {
                        shooting->shotCountdown = fn_80206120(&sda_m6630, (int)(sda_m8000 * interval)) + 1;
                    } else {
                        shooting->shotCountdown = 0;
                    }
                } else {
                    shooting->shotCountdown = 10;
                    return 0;
                }
            }
            break;
        case 0x5f:
            fn_800222e4(activity);
            break;
        default:
            fn_800222e4(activity);
            break;
        }
    } else {
        fn_800222e4(&shooting->owner->activity);
    }
    return 1;
}
