/* 801c0a20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Bloodgush_start; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c1e24 copies the parameters and saves uid. character_generated.h gives position and bone matrices. 801c0bc8 decrements burst and repeat counters and cycles through 64 particles.
 * 801c070c passes the pool config (+0x2c) in r5. 801c0adc saves it at +0x9cc. */
#include "match/ctx.h"

typedef struct { int words[16]; } Matrix;
typedef struct { float x, y, z, w; } V4;

typedef struct {
    char pad[6];
    u16 uid;
    char gap[0x14 - 8];
    V4 position;
    char pad24[0x18c - 0x24];
    Matrix *boneMatrices;
} Character;

typedef struct {
    Character *entity;
    u32 uid;
    int bone;
    char gap[0x18 - 0xc];
    int burstLength;
    char pad1c[0x34 - 0x1c];
    int minRepeats;
    int maxRepeats;
    char tail[8];
} Params;

typedef struct {
    Matrix matrix;
    V4 position;
    int index;
    int lastParticle;
    Params params;
    u8 emissionStopped;
    char gap[0x9ac - 0x9d];
    int liveCount;
    int nextParticle;
    int repeatsLeft;
    int repeats;
    int delay;
    int burstLeft;
    int burstLength;
    char pad9c8[4];
    void *config;
} Item;

extern char sda_m6630;
extern void BloodgushParams_copy(Params *, const Params *);
extern int Rng_range(char *, int, int);

static inline u8 valid(Item *item, const Params *params) {
    BloodgushParams_copy(&item->params, params);
    if (!item->params.entity) return 0;
    if (item->params.uid != item->params.entity->uid) {
        item->params.entity = NULL;
        return 0;
    }
    return 1;
}

void Bloodgush_start(Item *item, const Params *params, void *config) {
    int maxRepeats;

    if (valid(item, params)) {
        Character *entity;
        item->matrix = item->params.entity->boneMatrices[item->params.bone];
        entity = item->params.entity;
        item->position.x = entity->position.x;
        item->position.y = entity->position.y;
        item->position.z = entity->position.z;
        item->position.w = entity->position.w;
    }
    item->config = config;
    maxRepeats = params->maxRepeats;
    item->emissionStopped = 0;
    item->burstLeft = item->burstLength = params->burstLength;
    if (maxRepeats != 0) {
        item->repeatsLeft = item->repeats = Rng_range(&sda_m6630, params->minRepeats, maxRepeats);
    } else {
        item->repeatsLeft = item->repeats = 0;
    }
    item->liveCount = item->nextParticle = item->delay = 0;
    item->lastParticle = -1;
}
