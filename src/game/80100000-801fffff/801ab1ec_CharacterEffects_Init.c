/* 801ab1ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterEffects_Init; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Member names are the ones this function prints after setting up each member.
   The text after +0x30 repeats "m_characters_gassed"; its count is the word standardgibs, and +0xc0 takes gassedents,
   so +0x30 is standardgibs.
   Count names are the words of effect_requirements.txt, which 0x8009ab7c adds into the same table of halfwords.
   The object at manager +4 (801ab1a0), not the one at +0x188 (801ab6e4), which holds m_fires. */
#include "match/ctx.h"
typedef unsigned short u16;
extern float sda2_m5084;
extern void Debug_Printf(const char *, ...);
extern void fn_8020f114(void *, u16);
extern void Init__9DeathfogsFi(void *, u16);
extern void fn_80216b30(void *, u16);
extern void Init__20PriestessesAttackingFi(void *, u16);
extern void fn_8021bc34(void *, u16);
extern void fn_8021e6ac(void *, u16);
extern void fn_80224d88(void *, u16);
extern void fn_8023b6e0(void *, u16);
extern void fn_8023c2a8(void *, u16);
extern void fn_8023c93c(void *, u16);
extern void fn_802468ac(void *, u16);
extern void fn_80246fac(void *, u16);
extern void fn_802488dc(void *, u16);
extern void fn_8024a3e8(void *, unsigned int);
extern void fn_80262cc8(void *, u16);
extern void fn_80274510(void *, u16);
extern void fn_802798bc(void *, u16);
extern void fn_80279f1c(void *, u16);
extern void fn_8027ea7c(void *, u16);
extern void fn_8027fd60(void *, u16);
extern void fn_80281874(void *, u16);
extern void fn_802908c0(void *, u16);
extern void fn_80292b3c(void *, u16);
typedef struct EffectCounts {
    char p0[0x12];
    u16 flamethrowers;
    char p14[0x4];
    u16 burningents;
    u16 gassedents;
    u16 vaporisedents;
    u16 fireballs;
    u16 sejanusfireballs;
    u16 medusabeams;
    u16 priestessdefend;
    u16 priestessattack;
    u16 standardgibs;
    u16 hydragibs;
    u16 gigantesgibs;
    u16 infernusgibs;
    u16 skeletalgibs;
    u16 deathfog;
    u16 sejanusshields;
    u16 sejanusteleport;
    char p38[0x14];
    u16 characterbreath;
    u16 minataursnort;
    u16 aresfires;
    u16 hydrafires;
    u16 ladonbits;
    u16 powerdust;
} EffectCounts;
typedef struct Effects {
    char m_character_breaths[0x10];
    char m_minataur_snorts[0x10];
    char m_skeletal_gibs[0x10];
    char standardgibs[0x10];
    char m_hydra_gibs[0x10];
    char m_giganties_gibs[0x10];
    char m_infernus_gibs[0x10];
    char m_medusa_beams[0x10];
    char p80[0x10];
    char m_deathfogs[0x10];
    char m_sejanus_shields[0x10];
    char m_sejanus_teleports[0x10];
    char m_characters_gassed[0x10];
    char m_characters_vaporised[0x10];
    char m_sejanus_fireballs[0x10];
    char m_characters_fireballing[0x10];
    char m_priestesses_attacking[0x10];
    char m_priestesses_defending[0x10];
    char m_ares_fires[0x10];
    char m_character_fires[0x14];
    char m_flamethrowers[0x10];
    char m_hydrafires[0x10];
    char m_ladon_decays[0x10];
    char m_power_dusts[0x10];
} Effects;
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT"
};
void CharacterEffects_Init(Effects *o, const EffectCounts *a) {
    {
        u16 v = a->gassedents;
        fn_8024a3e8(o->m_characters_gassed, v);
    }
    Debug_Printf("\012m_characters_gassed %fK\012", sda2_m5084);
    fn_8027fd60(o->m_characters_vaporised, a->vaporisedents);
    Debug_Printf("\012m_characters_vaporised %fK\012", sda2_m5084);
    fn_8020f114(o->m_characters_fireballing, a->fireballs);
    Debug_Printf("\012m_characters_fireballing %fK\012", sda2_m5084);
    fn_8023c93c(o->m_sejanus_fireballs, a->sejanusfireballs);
    Debug_Printf("\012m_sejanus_fireballs %fK\012", sda2_m5084);
    fn_8021bc34(o->m_priestesses_defending, a->priestessdefend);
    Debug_Printf("\012m_priestesses_defending %fK\012", sda2_m5084);
    Init__20PriestessesAttackingFi(o->m_priestesses_attacking, a->priestessattack);
    Debug_Printf("\012m_priestesses_attacking %fK\012", sda2_m5084);
    fn_80216b30(o->m_medusa_beams, a->medusabeams);
    Debug_Printf("\012m_medusa_beams %fK\012", sda2_m5084);
    Init__9DeathfogsFi(o->m_deathfogs, a->deathfog);
    Debug_Printf("\012m_deathfogs %fK\012", sda2_m5084);
    fn_8023b6e0(o->m_sejanus_shields, a->sejanusshields);
    Debug_Printf("\012m_sejanus_shields %fK\012", sda2_m5084);
    fn_8023c2a8(o->m_sejanus_teleports, a->sejanusteleport);
    Debug_Printf("\012m_sejanus_teleports %fK\012", sda2_m5084);
    fn_8021e6ac(o->standardgibs, a->standardgibs);
    Debug_Printf("\012m_characters_gassed %fK\012", sda2_m5084);
    fn_802488dc(o->m_hydra_gibs, a->hydragibs);
    Debug_Printf("\012m_hydra_gibs %fK\012", sda2_m5084);
    fn_802908c0(o->m_giganties_gibs, a->gigantesgibs);
    Debug_Printf("\012m_giganties_gibs %fK\012", sda2_m5084);
    fn_80292b3c(o->m_infernus_gibs, a->infernusgibs);
    Debug_Printf("\012m_infernus_gibs %fK\012", sda2_m5084);
    fn_80224d88(o->m_skeletal_gibs, a->skeletalgibs);
    Debug_Printf("\012m_skeletal_gibs %fK\012", sda2_m5084);
    fn_802468ac(o->m_character_breaths, a->characterbreath);
    Debug_Printf("\012m_character_breaths %fK\012", sda2_m5084);
    fn_80246fac(o->m_minataur_snorts, a->minataursnort);
    Debug_Printf("\012m_minataur_snorts %fK\012", sda2_m5084);
    fn_80262cc8(o->m_ares_fires, a->aresfires);
    Debug_Printf("\012m_ares_fires %fK\012", sda2_m5084);
    fn_80274510(o->m_character_fires, a->burningents);
    Debug_Printf("\012m_character_fires %fK\012", sda2_m5084);
    fn_80279f1c(o->m_flamethrowers, a->flamethrowers);
    Debug_Printf("\012m_flamethrowers %fK\012", sda2_m5084);
    fn_802798bc(o->m_hydrafires, a->hydrafires);
    Debug_Printf("\012m_hydrafires %fK\012", sda2_m5084);
    fn_8027ea7c(o->m_ladon_decays, a->ladonbits);
    Debug_Printf("\012m_ladon_decays %fK\012", sda2_m5084);
    fn_80281874(o->m_power_dusts, a->powerdust);
    Debug_Printf("\012m_power_dusts %fK\012", sda2_m5084);
}
