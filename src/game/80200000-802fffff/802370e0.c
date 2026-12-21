/* 802370e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802370e0; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8003b894 clears 388 clip pointers at skeleton+0xc. Names are from the
   animation table at 8031c408. 80238c34 scales clip Y (+0x18) by owner+0x184
   and writes the ratio at +0x20. 8023803c selects +0x64 for GET_ON_TOP and
   +0x54 for the bottom. Character layout follows character_generated.h. */
#include "match/ctx.h"

enum {
    ANIM_LADDER_GET_OFF_BOTTOM_LEFT_LEG_UP = 288,
    ANIM_LADDER_GET_OFF_BOTTOM_RIGHT_LEG_UP = 289,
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

extern char D_803af484[];
extern float sda_m7c38;
extern u8 fn_80237218(LadderState *);
extern int fn_80239050(LadderState *);
extern int fn_80239020(LadderState *);
extern int fn_80238f00(LadderState *);
extern int fn_80238f30(LadderState *);
extern void fn_80204340(char *, int, Character *);

int fn_802370e0(LadderState *state, float height)
{
    u8 rightLegUp;
    int animation;
    Clip *step;
    Clip *getOff;

    rightLegUp = fn_80237218(state);
    if (rightLegUp) {
        step = state->owner->skeleton->clips[ANIM_LADDER_DESCEND_RIGHT_LEG_UP];
        getOff = state->owner->skeleton->clips[ANIM_LADDER_GET_OFF_BOTTOM_RIGHT_LEG_UP];
        animation = fn_80239050(state);
        fn_80204340(D_803af484, 0x61, state->owner);
    } else {
        step = state->owner->skeleton->clips[ANIM_LADDER_DESCEND_LEFT_LEG_UP];
        getOff = state->owner->skeleton->clips[ANIM_LADDER_GET_OFF_BOTTOM_LEFT_LEG_UP];
        animation = fn_80239020(state);
        fn_80204340(D_803af484, 0x61, state->owner);
    }
    {
        Character *owner = state->owner;
        float endY = getOff->y * owner->scale + (state->ratio * (step->y * owner->scale) + height);
        if (endY + sda_m7c38 <= state->ladder->bottomY) {
            if (owner->char_type == 0)
                fn_80204340(D_803af484, 0x62, owner);
            if (rightLegUp)
                animation = fn_80238f00(state);
            else
                animation = fn_80238f30(state);
        }
    }
    return animation;
}
