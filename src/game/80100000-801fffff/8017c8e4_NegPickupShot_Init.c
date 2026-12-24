/* NegPickupShot_Init @ 8017c8e4  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0), (0, 0), 'bitf']) - worker B */
/* Fields as in 8017ba2c, 8017c1a8 and 8017cd40. hit_time: the shot cannot hit while it is below 0. */
#include "match/ctx.h"
typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef struct Sound { u32 id; void *def; u8 flags; void *stream; } Sound;    /* 8018072c */
typedef struct Shot {
    Vec4 pos;
    Vec4 vel;
    struct Character *shooter;
    struct Character *target;
    f32 age;
    f32 hit_time;
    u8 ready : 1, flying : 1, b2 : 1, b3 : 1, deflected : 1, b5 : 3;
    char p31[0x38 - 0x31];
    s32 effect;
    Sound sound;
} Shot;
extern char *sda13_m69c0;
extern char D_803AF484[];
void fn_801806ac(Sound *, void *);
void FxHandle_play(Sound *, const Vec4 *);
void *SoundEvents_PickSound(char *, int);
s32 PriestessesAttacking_Start(void *, Shot *);

void NegPickupShot_Init(Shot *shot, struct Character *shooter, struct Character *target, Vec4 *at) {
    f32 zero;
    void *def;

    shot->pos.x = at->x;
    shot->pos.y = at->y;
    shot->pos.z = at->z;
    shot->pos.w = at->w;
    def = SoundEvents_PickSound(D_803AF484, 0xF);
    if (def != 0) {
        fn_801806ac(&shot->sound, def);
        FxHandle_play(&shot->sound, &shot->pos);
    }
    zero = 0.0f;
    shot->age = zero;
    shot->flying = 1;
    shot->ready = 0;
    shot->shooter = shooter;
    shot->target = target;
    shot->hit_time = zero;
    shot->deflected = 0;
    if (shot->effect == -1) {
        shot->effect = PriestessesAttacking_Start(sda13_m69c0 + 0x104, shot);
    }
}
