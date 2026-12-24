/* 8002aa60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_Think */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
/* the body that a handle points to */
struct Body {
    u32 references;
    char p4[0x78 - 4];
    void *handle;
    char p7c[0x82 - 0x7c];
    u16 active;
    u32 id;
};
struct Effect {
    u32 id;
    u32 kind;               /* 0: none */
    u8 started : 1;
    Body **body;
    u8 IsAlive();
};
struct Pad { int *map; int port; /* -1: nobody plays with it */ };
struct PlayerProgress {
    u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1, f08 : 1, f04 : 1, running : 1, f01 : 1;
    char p1[0x2ec - 1];
    Pad **pad;
};
struct PlayerInput {
    char p0[0x20];
    Character *player;
    char p24[0x54 - 0x24];
    int state;
    Pad **pad;
    char p5c[0x76 - 0x5c];
    s8 combo;
    char p77[0xa8 - 0x77];
    Effect aura;
    char pb8[0xc0 - 0xb8];
    u8 locked;              /* a scene has control of the player */
};
extern "C" {
void fn_8001e79c(ActivityData *, int);
void fn_8001fd78(ActivityData *);
void PlayerInput_UpdateMovement(PlayerInput *);
void PlayerInput_UpdateComboState(PlayerInput *);
void PlayerInput_UpdateTargets(PlayerInput *);
void PlayerInput_UpdateRunWalk(PlayerInput *);
/* each of these returns 1 when it has used the input of this frame */
u8 fn_8002ba28(PlayerInput *);
u8 PlayerInput_TrySSAttack(PlayerInput *);
u8 PlayerInput_UpdateBow(PlayerInput *);
u8 PlayerInput_TryUse(PlayerInput *);
int PlayerInput_TryAttack(PlayerInput *);
u8 PlayerInput_TryFinishingAttack(PlayerInput *);
u8 PlayerInput_TryPowerAttack(PlayerInput *);
u8 PlayerInput_TryJumpAttack(PlayerInput *);
u8 PlayerInput_TryShieldBash(PlayerInput *);
u8 PlayerInput_UpdateDefence(PlayerInput *);
u8 PlayerInput_TryJump(PlayerInput *);
void SoundSystem_PlayStreamAt(int sound, float *position);
void FxHandle_update(Effect *, float *position);    /* moves it */
void FxHandle_play(Effect *, float *position);    /* starts it */
void FxHandle_stop(Effect *);                     /* stops it */
u8 PowerState_is_guard_active(void *combat);
u8 Rage_is_active(void *combat);
u8 fn_80264810(Body *);
void PlayerInput_Think(PlayerInput *in);
}
enum { STATE_NO_PAD = 4, ACTION_BLOCK = 10, SOUND_AURA_END = 123 };
inline u8 Effect::IsAlive() {
    u8 alive;
    if (!started) {
        alive = 0;
    } else if (body) {
        Body *b = *body;
        u32 i = id;
        alive = 0;
        if (this == b->handle && i == b->id && (b->active || (b->references && fn_80264810(b)))) alive = 1;
    } else {
        alive = 0;
    }
    return alive;
}
/* Reads the pad of a player and lets the actions take it in their order of importance. */
void PlayerInput_Think(PlayerInput *in) {
    in->pad = in->player->progress->pad;
    if ((*in->pad)->port < 0) {
        in->state = STATE_NO_PAD;
        in->player->progress->running = 0;
    }
    if (in->locked) {
        in->player->progress->running = 0;
        ActivityData *action = &in->player->activity.data;
        if (action->flags.half.f2) {
            int current = action->id;
            if (current == ACTION_BLOCK) {
                fn_8001e79c(action, -1);
            } else if (current) {
                fn_8001fd78(action);
            }
        }
    }
    if ((*in->pad)->port < 0 || in->locked) return;
    if (in->player->flags233.b1) return;
    PlayerInput_UpdateMovement(in);
    if (PlayerInput_TryUse(in)) return;
    PlayerInput_UpdateComboState(in);
    PlayerInput_UpdateTargets(in);
    if (PowerState_is_guard_active(in->player->power)) {
        PlayerInput_UpdateDefence(in);
        return;
    }
    if (PlayerInput_TrySSAttack(in)) return;
    if (fn_8002ba28(in)) return;
    if (PlayerInput_UpdateBow(in)) return;
    if (PlayerInput_TryShieldBash(in)) return;
    if (PlayerInput_TryPowerAttack(in)) return;
    if (PlayerInput_TryFinishingAttack(in)) return;
    u8 used = PlayerInput_TryJumpAttack(in);
    if (!used) used |= PlayerInput_TryAttack(in);
    if (used) return;
    if (in->player->activity.data.flags.half.f1) in->combo = 0;
    if (PlayerInput_UpdateDefence(in)) return;
    if (PlayerInput_TryJump(in)) return;
    if (Rage_is_active(in->player->power)) {
        if (in->aura.kind && !in->aura.IsAlive()) FxHandle_play(&in->aura, (&in->player->pos.x));
    } else if (in->aura.kind && in->aura.IsAlive()) {
        FxHandle_stop(&in->aura);
        SoundSystem_PlayStreamAt(SOUND_AURA_END, (&in->player->pos.x));
    }
    FxHandle_update(&in->aura, (&in->player->pos.x));
    PlayerInput_UpdateRunWalk(in);
}
