/* GrabModule_InitLimits @ 8018c688  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC w6_types.h gives manager +0x100. 8018c7e4 gates the two range tests and counts edges, 8018d0d0 and 8018cee0 use the limits, 8018da04 counts grabs and 8018d5b4 counts type 4 notes. */
#include "match/ctx.h"

typedef struct {
    char p0[0x100];
    int charClass;
} CombatManager;

typedef struct {
    char p0[0x28];
    CombatManager *manager;
    char p2c[0xf8 - 0x2c];
    void *victim;
    int victimId;
    void *lastVictim;
    f32 maxDistance;
    f32 cooldown;
    f32 range2;
    f32 timer;
    u8 b0 : 1, edgeLatched : 1, allowFar : 1, allowNear : 1, rest : 4;
    s8 grabLimit, edgeLimit, grabCount, edgeCount;
    s8 qualifyingPlayerNotes, type4Count;
    int mode;
} Grab;

void GrabModule_InitLimits(Grab *grab) {
    grab->grabCount = 0;
    grab->edgeCount = 0;
    grab->edgeLatched = 0;
    grab->type4Count = 0;
    grab->mode = 0;
    grab->lastVictim = 0;
    grab->qualifyingPlayerNotes = 0;
    grab->victim = 0;
    grab->timer = -1.0f;

    switch (grab->manager->charClass) {
    case 47:
        grab->grabLimit = 1;
        grab->edgeLimit = 2;
        grab->maxDistance = 900.0f;
        grab->range2 = 10.5625f;
        grab->allowFar = 1;
        grab->allowNear = 1;
        break;
    case 48:
        grab->grabLimit = 3;
        grab->edgeLimit = 2;
        grab->maxDistance = 900.0f;
        grab->range2 = 10.5625f;
        grab->allowFar = 0;
        grab->allowNear = 0;
        break;
    case 46:
        grab->grabLimit = 2;
        grab->edgeLimit = 3;
        grab->maxDistance = 900.0f;
        grab->range2 = 10.5625f;
        grab->allowFar = 1;
        grab->allowNear = 1;
        break;
    case 9:
        grab->grabLimit = 6;
        grab->edgeLimit = 1;
        grab->maxDistance = 225.0f;
        grab->range2 = 20.25f;
        grab->allowFar = 0;
        grab->allowNear = 0;
        break;
    }
    grab->cooldown = 0.0f;
}
