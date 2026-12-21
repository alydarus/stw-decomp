/* 80237780 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80237780; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8003bccc and 8007b3ec use skeleton+8 as the frame stride for
   clip positions at +4. Clip count and character fields follow
   skeleton_generated.h and character_generated.h. 80238c34 scales
   clip Y by +0x184, 800b3a04 tests ground height at +0x224. */
#include "match/ctx.h"

typedef struct { float x, y, z; } Vec3;
typedef struct { float x, y, z, w; } Vec4;

typedef struct {
    char pad0[4];
    Vec3 *positions;
    char pad8[0x18 - 8];
    float y;
} Clip;

typedef struct {
    char pad[8];
    int stride;
    Clip *clips[0x184];
} Skeleton;

typedef struct {
    char pad0[0x14];
    Vec4 pos;
    char pad24[0x184 - 0x24];
    float scale;
    Skeleton *skeleton;
    char pad18c[0x194 - 0x18c];
    int anim_frame;
    char pad198[0x1ac - 0x198];
    int anim_id;
    char pad1b0[0x224 - 0x1b0];
    float groundY;
} Character;

typedef struct {
    char pad[4];
    Character *owner;
} LadderState;

extern u8 fn_80239318(LadderState *);
extern void fn_8001e704(LadderState *, Vec4 *);

float fn_80237780(LadderState *state, u8 fullClip)
{
    Vec4 goal;
    goal.x = state->owner->pos.x;
    goal.y = state->owner->pos.y;
    goal.z = state->owner->pos.z;
    goal.w = state->owner->pos.w;
    if (state->owner->anim_id == 0 || fn_80239318(state))
        return goal.y;

    {
        Skeleton *skeleton;
        Clip *clip;
        Character *owner = state->owner;
        skeleton = owner->skeleton;
        clip = skeleton->clips[owner->anim_id];
        if (fullClip) {
            goal.y += clip->y * owner->scale;
        } else {
            goal.y += owner->scale * (clip->positions[skeleton->stride * (owner->anim_frame + 1)].y
                                    - clip->positions[skeleton->stride].y);
        }
    }
    if (goal.y < state->owner->groundY)
        goal.y = state->owner->groundY;
    fn_8001e704(state, &goal);
    return goal.y;
}
