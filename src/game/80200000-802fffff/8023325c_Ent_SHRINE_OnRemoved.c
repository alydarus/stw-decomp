/* Ent_SHRINE_OnRemoved @ 8023325c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8033bf90 names entity_classes_shrine.cpp. 80232ed8 stores the
   8021c5fc effect id at +0x50. 8021c9ac uses the list at r13[-0x69c0]+0x1e8
   via the id pointer. 8021c694 starts the effect via 80197934/80197a30.
   8021ca20 removes the entry and resets the id to -1. */
#include "match/ctx.h"

typedef struct {
    char pad[0x50];
    int effectId;
} Shrine;

typedef struct {
    int capacity;
    int used;
    void *entries;
    void **active;
} ShrineEffectList;

typedef struct {
    char pad[0x1e8];
    ShrineEffectList shrineEffects;
} S_m69c0;

extern S_m69c0 *sda13_m69c0;
extern void ShrineEffects_Stop(ShrineEffectList *, int *);

void OnRemoved__10Ent_SHRINEFv(Shrine *shrine)
{
    if (shrine->effectId != -1) {
        S_m69c0 *manager = sda13_m69c0;
        ShrineEffects_Stop(&manager->shrineEffects, &shrine->effectId);
    }
}
