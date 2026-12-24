/* 801ab554 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WorldEffects_Init; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Member names are the ones this function prints after setting up each member.
   Count names are the words of effect_requirements.txt, which 0x8009ab7c adds into the same table of halfwords.
   The object at manager +0x188 (801ab6e4), not the one at +4 (801ab1a0), which holds m_character_breaths. */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct EffectCounts {
    char p0[0x38];
    u16 explosionrings;
    u16 zombierise;
    u16 magicdust;
    u16 bloodpools;
    u16 groundfires;
    u16 shrines;
    u16 objhighlights;
    u16 sparks;
    char p48[0x10];
    u16 steam;
    u16 priestesssteam;
} EffectCounts;
typedef struct Effects_188 {
    char m_fires[0x10];
    char m_blood_pools[0x10];
    char m_zombies_rising[0x10];
    char m_explosion_rings[0x10];
    char m_magic_dusts[0x10];
    char m_highlights[0x10];
    char m_shrines[0x10];
    char m_sparks[0x10];
    char m_steams[0x10];
    char m_priestess_steams[0x10];
} Effects_188;
extern void Debug_Printf(const char *, ...);
extern void WorldFires_Init(char *, int);
extern void ZombiesRising_Init(char *, int);
extern void BloodPools_Init(char *, int);
extern void ExplosionRings_Init(char *, int);
extern void MagicDusts_Init(char *, int);
extern void Init__16HighlightMarkersFi(char *, u16);
extern void ShrineEffects_Init(char *, int);
extern void WorldSparks_Init(char *, int);
extern void Steams_Init(char *, int);
extern void PriestessSteams_Init(char *, int);
extern const float sda2_m5084;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x803011f0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x80301362 */
static const char *earlierText[22] = {
    "\nm_characters_gassed %fK\n",
    "\nm_characters_vaporised %fK\n",
    "\nm_characters_fireballing %fK\n",
    "\nm_sejanus_fireballs %fK\n",
    "\nm_priestesses_defending %fK\n",
    "\nm_priestesses_attacking %fK\n",
    "\nm_medusa_beams %fK\n",
    "\nm_deathfogs %fK\n",
    "\nm_sejanus_shields %fK\n",
    "\nm_sejanus_teleports %fK\n",
    "\nm_hydra_gibs %fK\n",
    "\nm_giganties_gibs %fK\n",
    "\nm_infernus_gibs %fK\n",
    "\nm_skeletal_gibs %fK\n",
    "\nm_character_breaths %fK\n",
    "\nm_minataur_snorts %fK\n",
    "\nm_ares_fires %fK\n",
    "\nm_character_fires %fK\n",
    "\nm_flamethrowers %fK\n",
    "\nm_hydrafires %fK\n",
    "\nm_ladon_decays %fK\n",
    "\nm_power_dusts %fK\n",
};
static inline void body(EffectCounts *a, Effects_188 *o) {
    WorldFires_Init(o->m_fires, a->groundfires);
    Debug_Printf("\nm_fires %fK\n", sda2_m5084);
    ZombiesRising_Init(o->m_zombies_rising, a->zombierise);
    Debug_Printf("\nm_zombies_rising %fK\n", sda2_m5084);
    BloodPools_Init(o->m_blood_pools, a->bloodpools);
    Debug_Printf("\nm_blood_pools %fK\n", sda2_m5084);
    ExplosionRings_Init(o->m_explosion_rings, a->explosionrings);
    Debug_Printf("\nm_explosion_rings %fK\n", sda2_m5084);
    MagicDusts_Init(o->m_magic_dusts, a->magicdust);
    Debug_Printf("\nm_magic_dusts %fK\n", sda2_m5084);
    Init__16HighlightMarkersFi(o->m_highlights, a->objhighlights);
    Debug_Printf("\nm_highlights %fK\n", sda2_m5084);
    ShrineEffects_Init(o->m_shrines, a->shrines);
    Debug_Printf("\nm_shrines %fK\n", sda2_m5084);
    WorldSparks_Init(o->m_sparks, a->sparks);
    Debug_Printf("\nm_sparks %fK\n", sda2_m5084);
    Steams_Init(o->m_steams, a->steam);
    Debug_Printf("\nm_steams %fK\n", sda2_m5084);
    PriestessSteams_Init(o->m_priestess_steams, a->priestesssteam);
    Debug_Printf("\nm_priestess_steams %fK\n", sda2_m5084);
}
void WorldEffects_Init(Effects_188 *o, const EffectCounts *a) { body((EffectCounts *)a, o); }
