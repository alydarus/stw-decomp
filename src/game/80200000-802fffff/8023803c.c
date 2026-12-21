/* 8023803c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8023803c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC animation table 8031c408[287] is ANIM_LADDER_GET_ON_TOP.
   80238a68 uses the Y components at +0x58/+0x68 as bottom/top. Here the
   corresponding angles rotate clip+0x40 on the local Z axis before addition.
   Clip layout follows skeleton_generated.h and character_generated.h. */
#include "match/ctx.h"

enum { ANIM_LADDER_GET_ON_TOP = 287 };
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;

typedef struct {
    char pad[0x40];
    float offsetZ;
} Clip;

typedef struct {
    char pad[0xc];
    Clip *clips[0x184];
} Skeleton;

typedef struct {
    char pad[0x188];
    Skeleton *skeleton;
} Character;

typedef struct {
    char pad0[0x54];
    V4 bottom, top;
    char pad74[0x88 - 0x74];
    float topYaw, bottomYaw;
} Ladder;

typedef struct {
    char pad0[4];
    Character *owner;
    char pad8[8];
    Ladder *ladder;
    char pad14[0x28 - 0x14];
    V4 position;
    int anim_id;
} LadderState;

extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline void addrot(V4 *d, V3 *v, float c, float s) {
    d->x += v->x * c + v->z * s;
    d->y += v->y;
    d->z += v->x * -s + v->z * c;
}
static inline void cp4(V4 *d, const V4 *s) { d->x = s->x; d->y = s->y; d->z = s->z; d->w = s->w; }

void fn_8023803c(LadderState *state)
{
    V3 offset;
    float cosine, sine;
    float yaw;

    if (state->anim_id == ANIM_LADDER_GET_ON_TOP) {
        cp4(&state->position, &state->ladder->top);
        yaw = wrap(3.1415927f + state->ladder->topYaw, 6.2831855f);
    } else {
        cp4(&state->position, &state->ladder->bottom);
        yaw = wrap(3.1415927f + state->ladder->bottomYaw, 6.2831855f);
    }
    offset.x = 0.0f;
    offset.y = 0.0f;
    offset.z = state->owner->skeleton->clips[state->anim_id]->offsetZ;
    cosine = (float)fn_802d17a8(yaw);
    sine = (float)fn_802d1d10(yaw);
    addrot(&state->position, &offset, cosine, sine);
}
