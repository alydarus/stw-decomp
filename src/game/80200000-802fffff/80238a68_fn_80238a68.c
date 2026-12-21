/* fn_80238a68 @ 80238a68  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: GPT-6.1 Sol); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8003b894 clears 388 clip pointers at skeleton+0xc. Names are from the
   animation table at 8031c408. 80238c34 scales clip Y (+0x18) by owner+0x184
   and writes the ratio at +0x20. 8023803c selects +0x64 for GET_ON_TOP and
   +0x54 for the bottom. Character layout follows character_generated.h. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

enum {
    ANIM_LADDER_GET_OFF_BOTTOM_LEFT_LEG_UP = 288,
    ANIM_LADDER_GET_OFF_BOTTOM_RIGHT_LEG_UP = 289,
    ANIM_LADDER_GET_OFF_TOP_LEFT_LEG_UP = 292,
    ANIM_LADDER_GET_OFF_TOP_RIGHT_LEG_UP = 293,
    ANIM_LADDER_ASCEND_LEFT_LEG_UP = 297,
    ANIM_LADDER_ASCEND_RIGHT_LEG_UP = 298,
    ANIM_LADDER_DESCEND_LEFT_LEG_UP = 302,
    ANIM_LADDER_DESCEND_RIGHT_LEG_UP = 303
};

typedef struct {
    char pad[0x18];
    float y;
} Clip;

typedef struct {
    char pad[0xc];
    Clip *clips[388];
} Skeleton;

typedef struct {
    char pad0[0xc4];
    int char_type;
    char padC8[0x184 - 0xc8];
    float scale;
    Skeleton *skeleton;
} Character;

typedef struct {
    char pad[0x58];
    float bottomY;
    char pad5c[0x68 - 0x5c];
    float topY;
} Ladder;

typedef struct {
    char pad0[4];
    Character *owner;
    char pad8[0x10 - 8];
    Ladder *ladder;
    char pad14[0x20 - 0x14];
    float ratio;
} LadderState;

extern float fn_80012ad0(float *);

void fn_80238a68(LadderState *state, u8 ascending, float height)
{
    float stepHeight = 0.0f;
    float exitHeight = 0.0f;
    float distance;
    Character *owner;
    Clip *left;
    Clip *right;
    float steps;
    u32 count;
    float total;

    if (ascending) {
        owner = state->owner;
        left = owner->skeleton->clips[ANIM_LADDER_ASCEND_LEFT_LEG_UP];
        right = owner->skeleton->clips[ANIM_LADDER_ASCEND_RIGHT_LEG_UP];
        stepHeight = owner->scale * (right->y + left->y) / 2.0f;

        owner = state->owner;
        left = owner->skeleton->clips[ANIM_LADDER_GET_OFF_TOP_LEFT_LEG_UP];
        right = owner->skeleton->clips[ANIM_LADDER_GET_OFF_TOP_RIGHT_LEG_UP];
        exitHeight = owner->scale * (right->y + left->y) / 2.0f;
        distance = (state->ladder->topY - exitHeight) - height;
    } else {
        owner = state->owner;
        left = owner->skeleton->clips[ANIM_LADDER_DESCEND_LEFT_LEG_UP];
        right = owner->skeleton->clips[ANIM_LADDER_DESCEND_RIGHT_LEG_UP];
        stepHeight = owner->scale * (right->y + left->y) / 2.0f;
        stepHeight = fn_80012ad0(&stepHeight);

        owner = state->owner;
        left = owner->skeleton->clips[ANIM_LADDER_GET_OFF_BOTTOM_LEFT_LEG_UP];
        right = owner->skeleton->clips[ANIM_LADDER_GET_OFF_BOTTOM_RIGHT_LEG_UP];
        exitHeight = owner->scale * (right->y + left->y) / 2.0f;
        exitHeight = fn_80012ad0(&exitHeight);
        distance = height - (exitHeight + state->ladder->bottomY);
    }

    steps = distance / stepHeight;
    count = rnd(steps);
    total = (float)count * stepHeight;
    if (total > 0.01f)
        state->ratio = distance / total;
    else
        state->ratio = 1.0f;
}
