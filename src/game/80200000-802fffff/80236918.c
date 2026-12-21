/* 80236918 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80236918; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802391b0/80239480 test the two ladder get-on clips. The saved
   position comes from character_generated.h and 8023788c uses its X/Z.
   The bit at +0x56c is consumed by the attack selection through 80236a14
   and 80238db0..80238e64. Table 8031c408 names clip 26 ANIM_FIGHT_READY.
   The skeleton has 0x184 clips (8003b894), so 0x184 leaves the selection alone. */
#include "match/ctx.h"

enum { ANIM_FIGHT_READY = 26, CLIP_COUNT = 0x184 };

typedef struct {
    char pad0[0x14];
    float pos_x, pos_y, pos_z;
    char pad20[0x56c - 0x20];
    u8 : 6, attackPending : 1;
} Character;

typedef struct {
    char pad0[4];
    Character *owner;
    char pad8[0x18 - 8];
    float startXZ[2];
} LadderState;

extern int fn_80236eb8(LadderState *);
extern u8 fn_802391b0(LadderState *);
extern float fn_80237780(LadderState *, u8);
extern u8 fn_80239188(LadderState *);
extern int fn_80236a14(LadderState *, float);
extern int fn_80236d90(LadderState *, float);

static inline void set2(float *pos, float x, float z)
{
    pos[0] = x;
    pos[1] = z;
}

int fn_80236918(LadderState *state)
{
    int animation = fn_80236eb8(state);
    float height;

    if (fn_802391b0(state)) {
        set2(state->startXZ, state->owner->pos_x, state->owner->pos_z);
    }
    height = fn_80237780(state, 1);
    if (fn_80239188(state)) {
        animation = ANIM_FIGHT_READY;
    } else {
        int next = CLIP_COUNT;
        if (state->owner->attackPending) {
            if (!fn_802391b0(state))
                next = fn_80236a14(state, height);
            state->owner->attackPending = 0;
        } else {
            next = fn_80236d90(state, height);
        }
        if (next != CLIP_COUNT)
            animation = next;
    }
    return animation;
}
