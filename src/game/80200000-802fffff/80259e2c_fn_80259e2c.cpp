/* fn_80259e2c @ 80259e2c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Arms the timer, calls fn_801bda40 and Character_AddDeathDrop, sets two flags, then picks one of four anim ids by
   the actor's type (0x15) and by whether the matrix's z column points up (y > 0), and starts that anim.
   Evidence: play() keeps 0.05f * (f32)n as its own inline return (frames_to_time), so the product is fmuls +
   fsubs instead of fmsubs; the old source needed #pragma fp_contract off for that. The z column is stored to
   a stack V3 (three dead stfs) through a pointer to the local, filled by a set inline whose argument
   order gives the y, z, x load order seen in the DOL.
   Xbox 9be77..9bea3 passes zero as the optional target. GC 800abb4c and 800abb68 read id and state through the animation object at actor+0xe0. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;

typedef struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } Bits;
typedef struct Mat44 { f32 r[4][4]; } Mat44;
typedef struct Vec3 { f32 x, y, z; } Vec3;

/* Field offsets below are relative to the actor. */
typedef struct Animation {
    char pad0[0xac];          /* 0xe0: animation block */
    Mat44 *world;             /* 0x18c */
    char pad2[4];
    int frame;                /* 0x194 */
    f32 time;                 /* 0x198 */
    f32 speed;                /* 0x19c */
    f32 start;                /* 0x1a0 */
    f32 length;               /* 0x1a4 */
    int end;                  /* 0x1a8 */
    int id;                   /* 0x1ac */
    Bits state;               /* 0x1b0: b0 = playing */
} Animation;

typedef struct Actor {
    char pad0[0xc4];
    int kind;
    char pad1[0x18];
    Animation anim;
    char pad3[0x236 - 0x1b4];
    Bits flags;               /* 0x236 */
} Actor;

typedef struct Task {
    char pad0[4];
    Actor *actor;             /* 0x4 */
    char pad1[8];
    f32 until;                /* 0x10 */
    u8 done;                  /* 0x14 */
    u8 armed;                 /* 0x15 */
} Task;

extern "C" {
extern f32 D_80360434[];
extern char D_803c8678[];
void ActorAnimView_CaptureBlendPose(Animation *);
void MatrixBlock_StartClip(Animation *, Animation *);
void Light__5BurnsFP9Charactersfi(void *, Actor *, s16, f32, Actor *);
void Character_AddDeathDrop(Actor *, int, u32);
}

static inline void vset(Vec3 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }

/* frame count to seconds (20 frames per second) */
static inline f32 frames_to_time(int n) { return 0.05f * (f32)n; }

static inline void play(Actor *act, int id)
{
    if (act->anim.state.b0)
        ActorAnimView_CaptureBlendPose(&act->anim);
    act->anim.id = id;
    act->anim.time = 0.0f;
    act->anim.speed = 1.0f;
    act->anim.frame = (int)(act->anim.time / 0.05f);
    act->anim.state.b0 = 1;
    act->anim.start = act->anim.time;
    act->anim.end = act->anim.frame + 2;
    act->anim.length = frames_to_time(act->anim.end) - act->anim.start;
    MatrixBlock_StartClip(&act->anim, &act->anim);
}

extern "C" void fn_80259e2c(Task *task)
{
    Actor *act;
    Vec3 fwd;
    Vec3 *dir = &fwd;
    u8 facing_up;

    task->done = 0;
    task->until = D_80360434[0] + 3.0f;
    task->armed = 1;
    Light__5BurnsFP9Charactersfi(D_803c8678, task->actor, -1, 10.0f, 0);
    task->actor->flags.b2 = 1;
    task->actor->flags.b5 = 1;
    Character_AddDeathDrop(task->actor, 0x22, 10);

    act = task->actor;
    vset(dir, act->anim.world->r[0][2], act->anim.world->r[1][2], act->anim.world->r[2][2]);
    if (dir->y > 0.0f)
        facing_up = 1;
    else
        facing_up = 0;

    if (act->kind == 0x15) {
        if (facing_up)
            play(act, 0xcb);
        else
            play(act, 0xca);
    } else if (facing_up) {
        play(act, 0xb4);
    } else {
        play(act, 0xb5);
    }
}
