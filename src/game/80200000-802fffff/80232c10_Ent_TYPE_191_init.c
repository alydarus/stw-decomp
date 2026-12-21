/* Ent_TYPE_191_init @ 80232c10  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8033bf90 names entity_classes_shrine.cpp. 80232ed8 uses position,
   kind and effect id. 80232c6c indexes 0x68-byte records with +0x34. 80233568
   selects the two group ranges by timer state (800dc820/800dc870).
   8023317c/80 saves the 8021c5fc result. 8021c694 creates the effect. */
#include "match/ctx.h"

typedef struct { float x, y, z, w; } Vec4;

typedef struct {
    int first;
    u32 count;
} GroupRange;

typedef struct {
    Vec4 position;
    int kind;
    int recordIndex;
    GroupRange timerRunning;
    GroupRange timerExpired;
} ShrineData;

typedef struct {
    char pad0[0x20];
    ShrineData data;
    char pad48[0x50 - 0x48];
    int effectId;
} Shrine;

void fn_80232c10(Shrine *shrine, const ShrineData *data)
{
    shrine->data.position.x = data->position.x;
    shrine->data.position.y = data->position.y;
    shrine->data.position.z = data->position.z;
    shrine->data.position.w = data->position.w;
    shrine->data.kind = data->kind;
    shrine->data.recordIndex = data->recordIndex;
    shrine->data.timerRunning.first = data->timerRunning.first;
    shrine->data.timerRunning.count = data->timerRunning.count;
    shrine->data.timerExpired.first = data->timerExpired.first;
    shrine->data.timerExpired.count = data->timerExpired.count;
    shrine->effectId = -1;
}
