/* SpriteEffectsManager_ctor @ 80192904  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* Names: the members as in SpriteEffectsManager_Init 80192a3c. deathfog, hydrafire and ladonDecay are left out here. */
typedef struct {
    int type;
    int id;
    void *system;
} Effect;
typedef struct {
    f32 x0;
    int x4;
    int count;
    int slot[500];
    Effect effect[500];
    void *sampledData;
    void *sample, *dust, *powerdust, *magicDust, *deathfog, *pickup, *torch, *impact, *gassed, *vaporised, *fire, *fireball, *priestessBall, *priestessSteam;
    void *flamethrower, *ladon, *bloodgush, *dirtPlume, *sparks, *flash, *shrine, *characterBreath, *minataurSnort, *bang, *aresFire, *characterFire, *hydrafire, *ladonDecay;
} SpriteEffectsManager;
extern char SpriteEffect_ctor[];
void __construct_array(void *, void *, void *, int, int);
SpriteEffectsManager *SpriteEffectsManager_ctor(SpriteEffectsManager *table) {
    table->x4 = 0;
    __construct_array(table->effect, SpriteEffect_ctor, 0, sizeof(Effect), 500);
    table->sampledData = 0;
    table->sample = 0;
    table->dust = 0;
    table->powerdust = 0;
    table->magicDust = 0;
    table->pickup = 0;
    table->torch = 0;
    table->impact = 0;
    table->sparks = 0;
    table->flash = 0;
    table->shrine = 0;
    table->gassed = 0;
    table->vaporised = 0;
    table->fire = 0;
    table->fireball = 0;
    table->priestessBall = 0;
    table->priestessSteam = 0;
    table->flamethrower = 0;
    table->ladon = 0;
    table->bloodgush = 0;
    table->dirtPlume = 0;
    table->characterBreath = 0;
    table->minataurSnort = 0;
    table->bang = 0;
    table->aresFire = 0;
    table->characterFire = 0;
    return table;
}
