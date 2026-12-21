/* 801c5334 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801c5334; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c5440 passes the shot index and uses the same bone 9 lookup. character_generated.h names yaw and bone_matrices.
 * Original uninitialized W components: 801c53c4 stores f3 and 801c5410 stores f29 without a prior assignment. 802d17a8 is cos and 802d1d10 is sin.
 * 8017b990 scans six slots at pool +0x20 with stride 0x4c. GC 801c53a8 indexes without an upper bound check.
 * 801c53b4 adds index * 0x4c to the pool base before 801c53b8 stores at +0x20, hence the biased row layout. */
#include "match/ctx.h"

typedef struct { float m[4][4]; } M44;
typedef struct { float x, y, z, w; } V4;

typedef struct {
    char pad[4];
    int boneCount;
    char gap[0x624 - 8];
    u8 bone[16];
} Skeleton;

typedef struct {
    char pad[0x50];
    float yaw;
    char gap[0x188 - 0x54];
    Skeleton *skeleton;
    M44 *boneMatrices;
} Actor;

typedef struct {
    char pad[0x20];
    V4 position;
    V4 direction;
    char tail[0xc];
} Shot;

typedef struct {
    char pad[4];
    Actor *owner;
} Volley;

extern M44 D_803ca968;
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);

static inline M44 *getm(Actor *actor, int place) {
    u8 index;
    if (actor->skeleton == NULL) return &D_803ca968;
    index = actor->skeleton->bone[place];
    if (index >= actor->skeleton->boneCount) index = actor->skeleton->bone[0];
    return &actor->boneMatrices[index];
}

static inline void set4(V4 *v, float x, float y, float z, float w) {
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

static inline void rot(V4 *v, float x, float y, float z, float cosine, float sine, float w) {
    set4(v, z * cosine + x * sine, y, z * -sine + x * cosine, w);
}

void fn_801c5334(Volley *volley, s8 index, Shot *shots) {
    if (index > 0) {
        M44 *bone = getm(volley->owner, 9);
        Shot *shot = &shots[(u8)index];
        float positionW;
        float yaw, cosine, sine;
        float directionW;

        set4(&shot->position, bone->m[0][3], bone->m[1][3], bone->m[2][3], positionW);
        yaw = volley->owner->yaw;
        cosine = fn_802d17a8(yaw);
        sine = fn_802d1d10(yaw);
        rot(&shot->direction, 1.0f, 0.0f, 0.0f, cosine, sine, directionW);
    }
}
