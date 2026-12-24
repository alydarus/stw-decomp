/* Act66_SuckPower_Update @ 801c7a3c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Act66_SuckPower_Update: power-drain attack tick + turn towards the target, exact without volatile or extern sda2.
   Evidence: yaw re-read for the compare after cur was used = const get_yaw() in set_yaw (const lever on a loaded pointer; plain read = 241 words).
   Evidence: play_at() = the anim start inline of exact 80259e2c (MatrixBlock_StartClip) with the start time as argument (k * start_frame computed before the playing test).
   Evidence: fn_802d1ea0 operands load actor before target = locals assigned in that order; d = ang - cur then wrap(d) fixes the clamp colours (wrap(ang - cur) = 8 REG). */
/* GC 801c7aac..ac4 indexes Skeleton.anim_data by the full animation id. Xbox 00069cb2..bc confirms the array at +0xc and the end-frame byte at +0x33. */
/* 8006a914..928 reads all four components from r5. 801c7bfc passes a null optional position on the stack. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

typedef struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } Bits;
typedef struct AnimInfo { char p0[0x32]; u8 start_frame; u8 end_frame; } AnimInfo;
typedef struct Position { f32 x, y, z, w; } Position;
typedef struct PowerState { char p0[0x1a]; s16 power; } PowerState;
typedef struct Stats { char p0[0x10]; f32 turn_rate; } Stats;
typedef struct Target { char p0[6]; u16 uid; char p8[0x14 - 8]; f32 x, y, z; } Target;
typedef struct Actor {
    char p0[0x14];
    Position pos;
    char p24[0x50 - 0x24];
    f32 yaw;
    char p54[0xc0 - 0x54];
    PowerState *power;
    int char_type;
    char pc8[0xe0 - 0xc8];
    char anim[0x188 - 0xe0];   /* 0xe0: animation block */
    struct Skeleton *skeleton;            /* 0x188 */
    char p18c[0x194 - 0x18c];
    int frame;                 /* 0x194 */
    f32 time;                  /* 0x198 */
    f32 speed;                 /* 0x19c */
    f32 start;                 /* 0x1a0 */
    f32 length;                /* 0x1a4 */
    int end;                   /* 0x1a8 */
    int id;                    /* 0x1ac */
    Bits state;                /* 0x1b0: b0 = playing */
    char p1b1[0x1c4 - 0x1b1];
    u8 yaw_changed;
    char p1c5[0x310 - 0x1c5];
    Stats *stats;
} Actor;
typedef struct Task {
    char p0[4];
    Actor *actor;
    char p8[0x10 - 8];
    Target *target;
    u32 target_uid;
    u8 draining;
} Task;
typedef struct Game { char p0[0x2ce4]; u8 drain; } Game;

extern Game D_803c2e54;
extern char D_8035b330[];
extern f32 D_80360434[];
extern double atan2(double, double);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void Character_RumbleLong(Actor *);
int EntityManager_spawn_pickup(char *, Actor *, const Position *, int, int, Target *, u8, int, const Position *);
void PowerState_set_rage(PowerState *, s16);

static inline int rnd(f32 x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * rnd(a / 6.2831855f); }
static inline f32 frames_to_time(int n) { return 0.05f * n; }

static inline u8 target_valid(Task *t)
{
    if (t->target == NULL) return 0;
    if (t->target_uid != t->target->uid) {
        t->target = NULL;
        return 0;
    }
    return 1;
}

static inline void play_at(Actor *act, int id, f32 time)
{
    if (act->state.b0) ActorAnimView_CaptureBlendPose(act->anim);
    act->id = id;
    act->time = time;
    act->speed = 1.0f;
    act->frame = act->time / 0.05f;
    act->state.b0 = 1;
    act->start = act->time;
    act->end = act->frame + 2;
    act->length = frames_to_time(act->end) - act->start;
    MatrixBlock_StartClip(act->anim, act->anim);
}

static inline f32 get_yaw(const Actor *a) { return a->yaw; }

static inline void set_yaw(Actor *a, f32 yaw)
{
    f32 old = get_yaw(a);
    if (old != yaw) a->yaw_changed = 1;
    a->yaw = yaw;
}

void Act66_SuckPower_Update(Task *o)
{
    f32 ang, d, lim, cur;
    Actor *a;
    if (!target_valid(o)) return;
    if (o->draining) {
        AnimInfo *info;
        f32 k = 0.05f;
        a = o->actor;
        info = a->skeleton->anim_data[a->id];
        if (a->time >= k * info->end_frame) {
            int n;
            play_at(a, 0x7e, k * info->start_frame);
            n = o->actor->power->power;
            if (n > 0) {
                if (o->actor->char_type == 0) Character_RumbleLong(o->actor);
                n -= D_803c2e54.drain;
                if (n <= 0) {
                    o->draining = 0;
                    n = 0;
                }
                EntityManager_spawn_pickup(D_8035b330, o->actor, &o->actor->pos, 7, 0xa, o->target, 1, 0, 0);
                PowerState_set_rage(o->actor->power, (s16)n);
            }
        }
    }
    {
        Target *t;
        Actor *me;
        me = o->actor;
        t = o->target;
        ang = atan2(t->x - me->pos.x, t->z - me->pos.z);
    }
    ang = wrap(ang);
    a = o->actor;
    cur = a->yaw;
    d = ang - cur;
    d = wrap(d);
    lim = a->stats->turn_rate * D_80360434[1];
    if (d < -lim) d = -lim;
    else if (d > lim) d = lim;
    set_yaw(a, wrap(d + cur));
}
