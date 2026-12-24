/* EffectsManager_InitPools @ 8006bb10  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: 801ab1ec sizes the same pools one by one and prints the member names, "\nm_hydra_gibs %fK\n" and so on; the Pool layout is that of
   the allocators it calls (80212870, 80274510 with two more bytes, 80216b30 with 0x10 bytes in front).
   It prints "m_characters_gassed" for two pools: +0xc0 is allocated in se_character_gassed.cpp (file name 8033d718 in 8024a3e8) and +0x30 in
   se_standard_gib.cpp (803399c0 in 8021e6ac), so +0x30 is called standard_gibs after its file. */
#include "match/ctx.h"
/* one pool: capacity, used, the elements and a pointer to each (allocator 80212870 and its siblings) */
typedef struct Pool {
    int capacity;
    int used;
    void *items;
    void **pointers;
} Pool;
typedef struct BeamPool {
    char p0[0x10];
    Pool pool;
} BeamPool;
typedef struct FirePool {
    int capacity;
    int used;
    u8 b8, b9;
    void *items;
    void **pointers;
} FirePool;
typedef struct Effects {
    Pool character_breaths;
    Pool minataur_snorts;
    Pool skeletal_gibs;
    Pool standard_gibs;
    Pool hydra_gibs;
    Pool giganties_gibs;
    Pool infernus_gibs;
    BeamPool medusa_beams;
    Pool deathfogs;
    Pool sejanus_shields;
    Pool sejanus_teleports;
    Pool characters_gassed;
    Pool characters_vaporised;
    Pool sejanus_fireballs;
    Pool characters_fireballing;
    Pool priestesses_attacking;
    Pool priestesses_defending;
    Pool ares_fires;
    FirePool character_fires;
    Pool flamethrowers;
    Pool hydrafires;
    Pool ladon_decays;
    Pool power_dusts;
} Effects;
void EffectsManager_InitPools(Effects *o) {
    o->character_breaths.items = 0;
    o->character_breaths.pointers = 0;
    o->minataur_snorts.items = 0;
    o->minataur_snorts.pointers = 0;
    o->skeletal_gibs.items = 0;
    o->skeletal_gibs.pointers = 0;
    o->standard_gibs.items = 0;
    o->standard_gibs.pointers = 0;
    o->hydra_gibs.items = 0;
    o->hydra_gibs.pointers = 0;
    o->giganties_gibs.items = 0;
    o->giganties_gibs.pointers = 0;
    o->infernus_gibs.items = 0;
    o->infernus_gibs.pointers = 0;
    o->medusa_beams.pool.items = 0;
    o->medusa_beams.pool.pointers = 0;
    o->deathfogs.items = 0;
    o->deathfogs.pointers = 0;
    o->sejanus_shields.items = 0;
    o->sejanus_shields.pointers = 0;
    o->sejanus_teleports.items = 0;
    o->sejanus_teleports.pointers = 0;
    o->characters_gassed.items = 0;
    o->characters_gassed.pointers = 0;
    o->characters_vaporised.items = 0;
    o->characters_vaporised.pointers = 0;
    o->sejanus_fireballs.items = 0;
    o->sejanus_fireballs.pointers = 0;
    o->characters_fireballing.items = 0;
    o->characters_fireballing.pointers = 0;
    o->priestesses_attacking.items = 0;
    o->priestesses_attacking.pointers = 0;
    o->priestesses_defending.items = 0;
    o->priestesses_defending.pointers = 0;
    o->ares_fires.items = 0;
    o->ares_fires.pointers = 0;
    o->character_fires.items = 0;
    o->character_fires.pointers = 0;
    o->flamethrowers.items = 0;
    o->flamethrowers.pointers = 0;
    o->hydrafires.items = 0;
    o->hydrafires.pointers = 0;
    o->ladon_decays.items = 0;
    o->ladon_decays.pointers = 0;
    o->power_dusts.items = 0;
    o->power_dusts.pointers = 0;
}
