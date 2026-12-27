/* PlayerInput_UpdateBow @ 8002bec8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   8002bee0 loads the power pointer; 801ee234 reads its fields. 80072098..a8 takes the target array, byte count and viewer, then 800720d8 reads the target vptr. 800720c0 and 8007244c both narrow the limit in r7 to a byte. 80072428 clears the output count. The array has five entries.
   PlayerInput_UpdateBow: bow/throw input handling of the player controller, exact clean rewrite.
   Evidence: the stack V4 is filled with lfs/stfs per field = C++ implicit memberwise assignment at = e->pos; in C the word copy shifts every colour.
   Evidence: lwz +0x2c then extsh before both tests = the int arrow count read as s16 (cast kept from the DOL).
   Evidence: the activity id test reads +8 from the activity byte (+0x254) = Activity::id. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct E8 { Bits8 b; char p[11]; } E8;
typedef struct PlayerProgress { char p0[0x2c]; int arrows; } PlayerProgress;
struct Character;
struct PowerState;
struct Target;
typedef struct Pad { int *x0; int x4; } Pad;
typedef struct Input { Pad *pad; u8 held; } Input;
typedef struct Ctl {
    char p0[0x20];
    Character *owner;
    char p24[0x58 - 0x24];
    Input *input;
    Bits8 f5c;
    char p5d[0x60 - 0x5d];
    f32 heading;
    char p64[0x77 - 0x64];
    u8 power_armed;
    char p78[0xc8 - 0x78];
    Target *targets[5];
} Ctl;

extern "C" {
extern E8 D_80385940[];
extern E8 D_80385970[];
extern void *sda_m7538;
u8 PowerState_is_lightning_active(PowerState *power);
u8 Pad_BowButtonHeld(int button);
u8 Pad_MeterAttackTriggerHeld(int button);
u8 PowerState_is_meter_over_threshold(PowerState *power);
void Activities_StartBowStance(ActivitySlot *a);
void Activities_StartBowPutAway(ActivitySlot *a);
Target *Character_GetAimTarget(Character *c);
void Activities_StartBowFire55(ActivitySlot *a, Target **targets, u8 n, int b);
void Activities_StartBowFire57(ActivitySlot *a, Target **targets, u8 n, int b);
void Activities_StartBowFire53(ActivitySlot *a, Target **targets, u8 n, int b);
void Activities_StartBowFire56(ActivitySlot *a, Target **targets, u8 n, int b);
void Activities_StartBowFire58(ActivitySlot *a, Target **targets, int n, int b);
void Activities_StartBowFire54(ActivitySlot *a, Target **targets, int n, int b);
void PowerMeter_lock_and_clear(PowerState *power);
void PowerMeter_unlock(PowerState *power);
void Grid_FindEnemiesInCone(void *sys, V4 *at, Target **targets, u8 *out, u8 n, Character *c, f32 r);
void PlayerProgress_FlagArrowEffect(PlayerProgress *p);
void Activities_StartBowMove(ActivitySlot *a, int b, f32 t);
void Activities_StartBowStand(ActivitySlot *a);
}

static inline u8 pressed_a(Pad **p)
{
    u8 r;
    if ((*p)->x4 >= 0) {
        int i = *(*p)->x0;
        r = 0;
        if (D_80385970[i].b.b7 && !D_80385940[i].b.b7) r = 1;
    } else {
        r = 0;
    }
    return r;
}
static inline u8 pressed_b(Pad **p)
{
    u8 r;
    if ((*p)->x4 >= 0) {
        int i = *(*p)->x0;
        r = 0;
        if (D_80385970[i].b.b6 && !D_80385940[i].b.b6) r = 1;
    } else {
        r = 0;
    }
    return r;
}

extern "C" u8 PlayerInput_UpdateBow(Ctl *s)
{
    if (PowerState_is_lightning_active(s->owner->power)) return 0;
    if (Pad_BowButtonHeld(*s->input->pad->x0) && (s16)s->owner->progress->arrows) {
        Character *e = s->owner;
        u8 meter_shot_ready;
        u8 found;
        u8 n;
        ActivitySlot *act = &e->activity;
        if (act->data.flags.half.f1) {
            if (!s->f5c.b0) {
                Activities_StartBowStance(act);
                s->f5c.b0 = 1;
            } else {
                meter_shot_ready = 0;
                if (Pad_MeterAttackTriggerHeld(*s->input->pad->x0) && PowerState_is_meter_over_threshold(s->owner->power)) meter_shot_ready = 1;
                if (pressed_a(&s->input->pad)) {
                    Target *t = Character_GetAimTarget(s->owner);
                    found = 0;
                    if (t) {
                        found = 1;
                        s->targets[0] = t;
                    }
                    if (s->power_armed) {
                        Activities_StartBowFire55(&s->owner->activity, s->targets, found, 1);
                    } else if (meter_shot_ready) {
                        PowerMeter_lock_and_clear(s->owner->power);
                        Activities_StartBowFire57(&s->owner->activity, s->targets, found, 5);
                        PowerMeter_unlock(s->owner->power);
                    } else {
                        Activities_StartBowFire53(&s->owner->activity, s->targets, found, 1);
                    }
                    return 1;
                } else if (pressed_b(&s->input->pad)) {
                    int i;
                    int v;
                    n = 5;
                    for (i = 0; i < 5; i++) s->targets[i] = 0;
                    e = s->owner;
                    v = (s16)e->progress->arrows;
                    if ((u32)v < 5) n = v;
                    if (s->power_armed) {
                        Target *t = Character_GetAimTarget(e);
                        found = 0;
                        if (t) {
                            found = 1;
                            s->targets[0] = t;
                        }
                        Activities_StartBowFire56(&s->owner->activity, s->targets, found, 1);
                    } else {
                        V4 at;
                        u8 out;
                        at = e->pos;
                        Grid_FindEnemiesInCone(sda_m7538, &at, s->targets, &out, n, s->owner, 25.0f);
                        if (meter_shot_ready) {
                            PowerMeter_lock_and_clear(s->owner->power);
                            Activities_StartBowFire58(&s->owner->activity, s->targets, out, n);
                            PowerMeter_unlock(s->owner->power);
                        } else {
                            Activities_StartBowFire54(&s->owner->activity, s->targets, out, n);
                        }
                    }
                    return 1;
                } else if (s->input->held) {
                    PlayerProgress_FlagArrowEffect(s->owner->progress);
                    Activities_StartBowMove(&s->owner->activity, 0, s->heading);
                    return 1;
                } else {
                    ActivitySlot *a = &s->owner->activity;
                    if (a->data.id != 0x1c) Activities_StartBowStand(a);
                }
            }
        }
        return 1;
    }
    if (s->f5c.b0) {
        if (s->owner->activity.data.flags.half.f1) {
            Activities_StartBowPutAway(&s->owner->activity);
            s->f5c.b0 = 0;
        }
        return 1;
    }
    return 0;
}
