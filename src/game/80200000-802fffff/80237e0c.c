/* 80237e0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80237e0c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80238c34 writes the ratio and height and uses scale at +0x184.
   80237c50 uses the same clip array and end time. 80239138 calls 802393d8
   for the four GET_OFF_TOP clips at 8031c408[292..295]. At the end,
   clip+0x3c is the Y offset scaled and subtracted from the landing height.
   80237350 passes a Vec4 goal. 8023824c uses duration at clip+8. Character fields follow character_generated.h. */
#include "match/ctx.h"

typedef struct {
    char pad0[8];
    float duration;
    char padC[0x18 - 0xc];
    float y;
    char pad1c[0x38 - 0x1c];
    float endTime;
    float landingOffsetY;
} Clip;

typedef struct {
    char pad[0xc];
    Clip *clips[0x184];
} Skeleton;

typedef struct {
    char pad0[0x184];
    float scale;
    Skeleton *skeleton;
    char pad18c[0x198 - 0x18c];
    float anim_time;
    char pad19c[0x1ac - 0x19c];
    int anim_id;
} Character;

typedef struct {
    char pad0[4];
    Character *owner;
    char pad8[0x20 - 8];
    float ratio;
    float height;
} LadderState;

typedef struct { float x, y, z, w; } Vec4;

extern float D_80360434[];
extern u8 fn_80239138(LadderState *);

void fn_80237e0c(LadderState *state, Vec4 *out)
{
    Character *owner = state->owner;
    Clip *clip = owner->skeleton->clips[owner->anim_id];
    float height = clip->y * owner->scale;
    float duration = clip->duration;
    u8 applyStep = 1;

    if (fn_80239138(state) && state->owner->anim_time >= clip->endTime) {
        height = state->owner->scale * clip->landingOffsetY;
        applyStep = 0;
        out->y = state->height - height;
    }
    if (applyStep) {
        float speed = height / duration;
        float step = speed * D_80360434[1];
        float scaledStep = step * state->ratio;
        out->y += scaledStep - step;
    }
}
