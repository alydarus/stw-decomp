/* effects_managers.h - the two effect managers that 80066cd0 allocates.
 * EffectsManager: 0x228 bytes, constructor 8006ba4c, 801ab1a0 sets up its parts at +4 and +0x188; 801ab554 sizes the pools and prints
 *   their names.
 * SpriteEffectsManager: 0x20c0 bytes, constructor 80192904; pools and memory counters as named in SpriteEffectsManager_Init 80192a3c;
 *   the 34 debug texts at +0x2038 are set by 8019ad28 and removed by 8019acb4. */
#ifndef MATCH_EFFECTS_MANAGERS_H
#define MATCH_EFFECTS_MANAGERS_H

#include "match/ctx.h"
#include "include/shared/limits.h"

/* one pool: capacity, used, the elements and a pointer to each (allocator 80212870 and its siblings) */
typedef struct EffectPool {
    int capacity;
    int used;
    void *items;
    void **pointers;
} EffectPool;
typedef struct EffectsManager {
    f32 x0;
    char effects[0x184];    /* 8006bb10 */
    EffectPool fires;
    EffectPool blood_pools;
    EffectPool zombies_rising;
    EffectPool explosion_rings;
    EffectPool magic_dusts;
    EffectPool highlights;
    EffectPool shrines;
    EffectPool sparks;
    EffectPool steams;
    EffectPool priestess_steams;
} EffectsManager;

typedef struct SpriteEffect {
    int type;
    int id;
    void *system;
} SpriteEffect;
typedef struct SpriteEffectsManager {
    f32 x0;
    int x4;
    int count;
    int slot[MAX_EFFECT_HANDLES];
    SpriteEffect effect[MAX_EFFECT_HANDLES];
    void *sampledData;
    void *sample, *dust, *powerdust, *magicDust, *deathfog, *pickup, *torch, *impact, *gassed, *vaporised, *fire, *fireball, *priestessBall, *priestessSteam;
    void *flamethrower, *ladon, *bloodgush, *dirtPlume, *sparks, *flash, *shrine, *characterBreath, *minataurSnort, *bang, *aresFire, *characterFire, *hydrafire, *ladonDecay;
    int memoryForSamples, sampleMemory, dustMemory, powerdustMemory, magicDustMemory, deathfogMemory, pickupMemory, torchMemory, impactMemory, sparksMemory,
        flashMemory, shrineMemory, gassedMemory, vaporisedMemory, fireMemory, fireballMemory, priestessBallMemory, priestessSteamMemory, flamethrowerMemory,
        ladonMemory, bloodgushMemory, dirtPlumeMemory, characterBreathMemory, minataurSnortMemory, bangMemory, aresFireMemory, hydrafireMemory,
        ladonDecayMemory, characterFireMemory;
    u8 debug_texts_on;               /* 8019ad28 */
    char p2035[3];
    int debug_text[34];     /* 0x2038 */
} SpriteEffectsManager;

#endif
