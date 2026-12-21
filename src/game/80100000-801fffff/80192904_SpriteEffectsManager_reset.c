/* SpriteEffectsManager_reset @ 80192904  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The pools have the names that 80193aec writes for the effect type each one is built for in 80192a3c (k of its switch;
   the debug overlay 8019ad50 prints the counts of each, some under the text of an older pool: vaporised as "Gassings",
   priestessBall as "Fireballs", hydrafire as "Flamethrowers", ladonDecay as "character fire"):
   0 sample, 1 dust, 2 powerdust, 3 magicDust, 4 deathfog, 5 pickup, 6 torch, 7 impact, 8 sparks, 9 flash,
   10 gassed, 11 vaporised, 12 fire, 14 fireball, 16 priestessBall, 17 priestessSteam, 19 flamethrower,
   20 ladon, 22 bloodgush, 24 dirtPlume, 25 shrine, 26 characterBreath, 27 minataurSnort, 28 bang, 29 aresFire,
   30 characterFire, 31 hydrafire, 32 ladonDecay. */
/* Not cleared here: deathfog, hydrafire, ladonDecay. type, id, system and slot are the names of 80194014; sampledData belongs to
   "sampled_effects_data.cpp" (801aa1e0, string 8032eab8). 80192a3c passes it to 801a4b94. fn_802c3060 is __construct_array (80197efc is the empty constructor). */
#include "match/ctx.h"
typedef struct {
    s32 type;
    s32 id;
    void *system;
} Effect;
typedef struct {
    s32 x0;
    s32 x4;
    s32 count;
    s32 slot[500];
    Effect effect[500];
    void *sampledData;
    void *sample;
    void *dust;
    void *powerdust;
    void *magicDust;
    void *deathfog;
    void *pickup;
    void *torch;
    void *impact;
    void *gassed;
    void *vaporised;
    void *fire;
    void *fireball;
    void *priestessBall;
    void *priestessSteam;
    void *flamethrower;
    void *ladon;
    void *bloodgush;
    void *dirtPlume;
    void *sparks;
    void *flash;
    void *shrine;
    void *characterBreath;
    void *minataurSnort;
    void *bang;
    void *aresFire;
    void *characterFire;
    void *hydrafire;
    void *ladonDecay;
} EffectTable;
extern void D_80197EFC(void);
void fn_802c3060(void *array, void (*ctor)(void), void *dtor, u32 size, u32 count);

EffectTable *fn_80192904(EffectTable *table) {
    table->x4 = 0;
    fn_802c3060(table->effect, D_80197EFC, 0, sizeof(Effect), 500);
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
