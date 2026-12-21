/* 8012cc24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012cc24; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MsgSlot and CombatManager follow w6_types.h. GC 8012a564 and
 * include/game/combat_note_ring.h show the same cancel and post loop.
 * Xbox 0x6ebc0 calls cancel at 0x6eb60. Preserve the original full-ring
 * path: 8007bb7c returns, then GC 8012d058..5c stores through a null slot.
 * GC 8012bf78 has the same firing logic for type 0x23. See 8012c1e8 for
 * the activity and timer, 8012be0c for the countdown, 8012b900 for the
 * navigator flag, 8012cac8 for the delay and w6_types.h for missile_rof. */
#include "match/ctx.h"

/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fad60
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802faed2 */
static const char *earlierText[1] = {
    "Fatal Error - out of character memory pool data: this character type needs at least %d\n",
};
typedef struct {
    int sender, arg;
    u8 is_free;
    u8 flag;
    char pa[2];
    int type;
    int listeners;
} MsgSlot;

typedef struct {
    MsgSlot slot[10];
    u32 posted;
    char pcc[9];
    u8 live;
    s8 write;
} MsgRing;

extern void fn_8007bad8(const char *, ...);
extern s32 debug_flush_stub(void);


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

static inline u8 fire(Shooting *shooting, u8 check, Activity *currentActivity)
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
        fn_800222e4(currentActivity);
    }
    return 1;
}

typedef struct {
    char p0[0x3c];
    Bits flags;
} Navigator;

typedef struct {
    char p0[8];
    MsgRing ring;
    char pe0[0xfc - 0xe0];
    Character *owner;
    char p100[0x10c - 0x100];
    Shooting *ranged_helper;
} CombatManager;

typedef struct {
    char p0[0x28];
    CombatManager *manager;
    char p2c[4];
    Navigator *navigator;
    char p34[0x44 - 0x34];
    f32 shotDelay;
} RangedModule;

extern void fn_8012b900(Navigator *, int);
extern u8 fn_8012c1e8(Shooting *, u8);

void fn_8012cc24(RangedModule *module)
{
    Shooting *shooting;
    u8 ok;
    u8 busy = 1;

    if (!module->manager->owner->activity.flags.b20) {
        if (!module->manager->owner->activity.flags.b40) busy = 0;
    }
    if (busy && !module->navigator->flags.b80) fn_8012b900(module->navigator, 0);
    shooting = module->manager->ranged_helper;
    if (shooting->shotCountdown) {
        switch (shooting->owner->activity.id) {
        case 0x5b:
        case 0x5c:
        case 0x5e:
        case 0x5f:
            shooting->shotCountdown--;
            break;
        }
    }
    {
        Character *owner = shooting->owner;
        Activity *activity = &owner->activity;
        if (activity->flags.b20 || activity->flags.b40) {
            if (owner->char_type == 0x23) ok = fire(shooting, 1, activity);
            else ok = fn_8012c1e8(shooting, 1);
        } else {
            ok = 1;
        }
    }
    if (!ok) {
        CombatManager *manager;
        MsgRing *ring;
        MsgSlot *slot;
        s8 at, first;
        int k;

        module->shotDelay = 1.0f;
        manager = module->manager;
        ring = &manager->ring;
        if (manager->ring.posted & 0x10) {
            for (k = 0; k < 10; k++) {
                MsgSlot *old = &ring->slot[k];
                if (!old->is_free && old->type == 0x10) {
                    old->is_free = 1;
                    old->type = 1;
                    old->flag = 0;
                    ring->live--;
                    break;
                }
            }
        }
        ring->posted |= 0x10;
        at = ring->write;
        first = at;
        do {
            slot = &ring->slot[at];
            if (slot->is_free) {
                slot->is_free = 0;
                slot->flag = 0;
                slot->listeners = 0;
                slot->type = 0x10;
                ring->live++;
                ring->write = at + 1;
                if (ring->write == 10) ring->write = 0;
                goto found;
            }
            at++;
            if (at == 10) at = 0;
        } while (at != first);
        fn_8007bad8("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
        debug_flush_stub();
        slot = NULL;
    found:
        slot->sender = 4;
        slot->flag = 1;
    }
}
