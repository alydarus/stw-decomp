/* Actbf_ExplosiveDeath_vm10 @ 801c9b54  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * character_generated.h places anim at +0xe0, frame at +0x194 and time at +0x198. 800abb38 reads the two player arguments. */
#include "match/ctx.h"

typedef struct {
    char pad[0xb4];
    s32 frame;
    f32 time;
} AnimPlayer;

typedef struct {
    char pad[0xe0];
    AnimPlayer anim;
} Actor;

typedef struct {
    char pad[4];
    Actor *owner;
} Activity;

void fn_800abb38(AnimPlayer *, AnimPlayer *);

void fn_801c9b54(Activity *activity) {
    Actor *owner = activity->owner;
    AnimPlayer *player;

    owner->anim.time = 0.0f;
    player = &owner->anim;
    owner->anim.frame = 0;
    fn_800abb38(player, player);
}
