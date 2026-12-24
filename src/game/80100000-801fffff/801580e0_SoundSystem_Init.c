/* 801580e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundSystem_Init */
#include "match/ctx.h"
#include "include/sound.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct A10 { void *vt; int x4; int x8; u8 xc; } A10;
typedef struct AC { void *vt; int x4; int x8; } AC;
typedef struct B28 {
    int x0;
    u8 b80 : 1;
    u8 b40 : 1;
    u8 b20 : 1;
    u8 b10 : 1;
    u8 r : 4;
    u16 x6;
    int x8;
    int xc;
    int group;
    float volume;
    float fade_out;
    float priority;
    float falloff;
    float range_squared;
} B28;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fc290
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802fc402 */
static const char *earlierText[250] = {
    "SWORD_HIT_FLESH",
    "SWORD_HIT_BONE",
    "SWORD_HIT_METAL",
    "SWORD_HIT_STONE",
    "SWORD_HIT_WOOD",
    "SWORD_HIT_EARTH",
    "SWORD_HIT_SWORD",
    "SWORD_HIT_SPEAR",
    "SWORD_HIT_HAMMER",
    "SWORD_HIT_SHIELD",
    "HAMMER_HIT_FLESH",
    "HAMMER_HIT_BONE",
    "HAMMER_HIT_METAL",
    "HAMMER_HIT_STONE",
    "HAMMER_HIT_WOOD",
    "HAMMER_HIT_EARTH",
    "HAMMER_HIT_SWORD",
    "HAMMER_HIT_SPEAR",
    "HAMMER_HIT_HAMMER",
    "HAMMER_HIT_SHIELD",
    "SPEAR_HIT_FLESH",
    "SPEAR_HIT_BONE",
    "SPEAR_HIT_METAL",
    "SPEAR_HIT_STONE",
    "SPEAR_HIT_WOOD",
    "SPEAR_HIT_EARTH",
    "SPEAR_HIT_SWORD",
    "SPEAR_HIT_SPEAR",
    "SPEAR_HIT_HAMMER",
    "SPEAR_HIT_SHIELD",
    "DAGGER_HIT_FLESH",
    "DAGGER_HIT_METAL",
    "DAGGER_HIT_STONE",
    "DAGGER_HIT_WOOD",
    "DAGGER_HIT_EARTH",
    "ARROW_HIT_FLESH",
    "ARROW_HIT_METAL",
    "ARROW_HIT_STONE",
    "ARROW_HIT_WOOD",
    "ARROW_HIT_EARTH",
    "ARROW_HIT_SHIELD",
    "SHIELD_HIT_FLESH",
    "SHIELD_HIT_BONE",
    "SHIELD_HIT_METAL",
    "SHIELD_HIT_STONE",
    "SHIELD_HIT_WOOD",
    "SHIELD_HIT_EARTH",
    "SHIELD_HIT_SHIELD",
    "FIST_HIT_FLESH",
    "FIST_HIT_BONE",
    "FIST_HIT_METAL",
    "FIST_HIT_STONE",
    "FIST_HIT_WOOD",
    "FIST_HIT_EARTH",
    "FIST_HIT_SWORD",
    "FIST_HIT_SPEAR",
    "FIST_HIT_HAMMER",
    "FIST_HIT_SHIELD",
    "ARES_HIT_FLESH",
    "ARES_HIT_BONE",
    "ARES_HIT_METAL",
    "ARES_HIT_STONE",
    "ARES_HIT_WOOD",
    "ARES_HIT_EARTH",
    "ARES_HIT_SWORD",
    "ARES_HIT_SPEAR",
    "ARES_HIT_HAMMER",
    "ARES_HIT_SHIELD",
    "BEOWULF_HIT_FLESH",
    "BEOWULF_HIT_BONE",
    "BEOWULF_HIT_METAL",
    "BEOWULF_HIT_STONE",
    "BEOWULF_HIT_WOOD",
    "BEOWULF_HIT_EARTH",
    "BEOWULF_HIT_SWORD",
    "BEOWULF_HIT_SPEAR",
    "BEOWULF_HIT_HAMMER",
    "BEOWULF_HIT_SHIELD",
    "EXPLOSION_CATAPULT_PROJECTILE",
    "EXPLOSION_SCORPION_PROJECTILE",
    "EXPLOSION_BARREL",
    "PHAT_EXPLOSION_BIGGEST",
    "PHAT_EXPLOSION_LARGE",
    "PHAT_EXPLOSION_MEDIUM",
    "PHAT_EXPLOSION_SMALL",
    "PHAT_EXPLOSION_SMALLEST",
    "EXPLOSION_BIGGEST",
    "EXPLOSION_LARGE",
    "EXPLOSION_MEDIUM",
    "EXPLOSION_SMALL",
    "EXPLOSION_SMALLEST",
    "EXPLOSION_DIRT",
    "POLE_SWOOSH",
    "SHIELD_SWOOSH",
    "SWORD_SWOOSH",
    "DAGGER_SWOOSH",
    "HAMMER_SWOOSH",
    "FIST_SWOOSH",
    "BOW_FIRE",
    "FIRE_BOW_FIRE",
    "POWER_BOW_FIRE",
    "BALLISTA_FIRE",
    "MOVE_LADON_BALLISTA",
    "FIRE_LADON_BALLISTA",
    "FIRE_LOOP_LADON_BALLISTA",
    "OUT_OF_AMMO_LADON_BALLISTA",
    "ARROW_FLY",
    "ARROW_FLY_FLAMING",
    "AXE_FLY",
    "KNIFE_FLY",
    "FIREBALL_FLY",
    "MAGIC_BULLET_FLY",
    "MAGIC_MISSILE_FLY",
    "MAGIC_BOMB_FLY",
    "CATAPULT_PROJECTILE_FLY",
    "BALLISTA_PROJECTILE_FLY",
    "CATAPULT_SECONDARY_PROJECTILE_FLY",
    "HEALTH_PICKUP",
    "POWER_PICKUP",
    "HEALTH_SHRINE_START_UP",
    "HEALTH_SHRINE_LOOP",
    "POWER_SHRINE_START_UP",
    "POWER_SHRINE_LOOP",
    "HEALTH_SPAWN_FROM_SHRINE",
    "POWER_SPAWN_FROM_SHRINE",
    "WEAPON_GLOWING",
    "START_WEAPON_GLOWING",
    "BURNING_FUSE",
    "FIRE",
    "TORCH",
    "START_FIRE",
    "SHRINE_COLLAPSE",
    "BOW_TARGET",
    "ELECTRIC_BOLT_JUMP",
    "BREAK_STATUE",
    "BECOME_STATUE",
    "DEFLECT_ARROW",
    "SPAWN_ZOMBIE",
    "SPARTAN_SPEAR_RADIUS_BURNING_LOOP",
    "SPARTAN_SWORD_RADIUS_BEAM_LANDING",
    "FLAMING_HIT_REBOUND_FROM_MAGIC_SHIELD",
    "FLAMING_HIT_REBOUND_HIT_SPARKY",
    "POWERBAR_INCREASES",
    "POWERBAR_DECREASES",
    "POWERBAR_AT_MAX",
    "POWERBAR_AT_MIN",
    "HEALTHBAR_AT_MAX",
    "CHARGEBAR_AT_MAX",
    "GAIN_XP",
    "RADAR_FRIEND",
    "RADAR_ENEMY",
    "RADAR_FRIENDLY_LOCATION",
    "RADAR_ENEMY_LOCATION",
    "RADAR_OBJECTIVE",
    "RADAR_WAYPOINT",
    "INGAME_MOVE_CURSOR",
    "INGAME_SELECT",
    "INGAME_DESELECT",
    "INGAME_ADJUST_VALUE",
    "INGAME_ON",
    "INGAME_OFF",
    "OBJECTIVE_START",
    "OBJECTIVE_COMPLETE",
    "SLOW_DOWN_START",
    "SLOW_DOWN_LOOP",
    "SLOW_DOWN_END",
    "LOW_HEALTH_HEART_BEAT",
    "CAMERA_SHAKE",
    "END_CAMERA_SHAKE",
    "DEBUG_CLAPPER",
    "ATHENA_PICKUP",
    "ARES_PICKUP",
    "ARTEMIS_PICKUP",
    "ZEUS_PICKUP",
    "RAGE_PICKUP",
    "AMMO_PICKUP",
    "FIRE_AMMO_PICKUP",
    "KEY_PICKUP",
    "INVISIBLE_PICKUP",
    "ATTACK_UP_PICKUP",
    "DEFENCE_UP_PICKUP",
    "DIARY_PAGE_PICKUP",
    "SEJANUS_BOMB_START",
    "SEJANUS_BOMB_END",
    "SPARTAN_HAMMER_CENTRE_POWER",
    "SPARTAN_HAMMER_RADIUS_WINDUP",
    "SPARTAN_HAMMER_RADIUS_SMASH",
    "SPARTAN_SWORD_CENTRE_POWER",
    "SPARTAN_SWORD_RADIUS_BEAM_FROM_SHIELD",
    "SPARTAN_SPEAR_CENTRE_POWER",
    "SPARTAN_SPEAR_RADIUS_START_BURNING",
    "SPARTAN_SPEAR_RADIUS_STOP_BURNING",
    "SPARTAN_TWIN_SWRDS_CENTRE_POWER",
    "SPARTAN_TWIN_SWRDS_RADIUS_POWER",
    "START_TUTORIAL",
    "END_TUTORIAL",
    "GROUP_FIGHTING_SMALL",
    "GROUP_FIGHTING_MEDIUM",
    "GROUP_MARCHING_SMALL",
    "GROUP_MARCHING_MEDIUM",
    "GROUP_CHARGING_SMALL",
    "GROUP_CHARGING_MEDIUM",
    "GROUP_PANICING_SMALL",
    "GROUP_PANICING_MEDIUM",
    "GROUP_BARBARIAN_TAUNTING_SMALL",
    "GROUP_BARBARIAN_TAUNTING_MEDIUM",
    "GROUP_HUMAN_TAUNTING_SMALL",
    "GROUP_HUMAN_TAUNTING_MEDIUM",
    "GROUP_UNDEAD_TAUNTING_SMALL",
    "GROUP_UNDEAD_TAUNTING_MEDIUM",
    "GROUP_SKELETON_FIGHTING_SMALL",
    "GROUP_SKELETON_FIGHTING_MEDIUM",
    "GROUP_SKELETON_MARCHING_SMALL",
    "GROUP_SKELETON_MARCHING_MEDIUM",
    "GROUP_SKELETON_CHARGING_SMALL",
    "GROUP_SKELETON_CHARGING_MEDIUM",
    "GROUP_UNDEAD_FIGHTING_SMALL",
    "GROUP_UNDEAD_FIGHTING_MEDIUM",
    "GROUP_UNDEAD_MARCHING_SMALL",
    "GROUP_UNDEAD_MARCHING_MEDIUM",
    "GROUP_UNDEAD_CHARGING_SMALL",
    "GROUP_UNDEAD_CHARGING_MEDIUM",
    "BLANK",
    "ATHENA_BOSS_KILLS",
    "ATHENA_SUB_BOSS_KILLS",
    "ATHENA_FRIENDLY_FIRE",
    "ATHENA_ALLIES_SAVED",
    "ATHENA_CIVILIANS_RESCUED",
    "ATHENA_BLESSING",
    "ATHENA_SHRINE",
    "ATHENA_POWER",
    "ARES_LOTS_OF_KILLS",
    "ARES_LONG_COMBOS",
    "ARES_FATALITIES",
    "ARES_FAST_KILLS",
    "ARES_BLESSING",
    "ARES_SHRINE",
    "ARES_POWER",
    "ARTEMIS_STEALTH_KILL",
    "ARTEMIS_BOW_KILLS",
    "ARTEMIS_PLATFORMING_SKILL",
    "ARTEMIS_BLESSING",
    "ARTEMIS_SHRINE",
    "ARTEMIS_POWER",
    "ZEUS_PUZZLES",
    "ZEUS_SECRETS",
    "ZEUS_BLESSING",
    "ZEUS_SHRINE",
    "ZEUS_POWER",
    "GENERIC_WEAPON_CLASH",
};
extern char D_80324220[];
extern char D_803250d4[];
extern char D_8032500c[];
extern char D_80324f94[];
extern SoundVoice D_80449e64[];
extern SoundVoice D_80449c44[];
extern SoundStream D_80449b2c[];
extern SoundStream D_80449aa0[];
extern struct MusicStream D_8044e3c8;
extern float D_803a92a4[];
extern char D_803af484[];
extern A10 *sda13_m6d78;
extern B28 *sda13_m6d7c;
extern AC *sda13_m6d70;
extern B28 *sda13_m6d74;
extern SoundChannel3D **sda13_m6db4;
extern SoundChannel **sda13_m6dac;
extern SoundStreamChannel **sda13_m6db0;
extern SoundStreamChannel **sda13_m6da8;
extern MusicChannel **sda13_m6da0;
extern u8 sda13_m6cbd;
extern void *sda13_m6d80;
extern int sda13_m6c94;
extern void *sda13_m6d88;
extern int sda13_m6d84;
void LgSnd_Init(void);
void *Memory_Alloc(u32, void *, const char *, int, int);
void SpeechGroups_init_at_start(void);
void SoundEvents_Init(void *);
void SoundSystem_LoadMiscSettings(void);
void Debug_Printf(const char *, ...);

static inline void *nw8(void) { SoundStreamChannel *e = Memory_Alloc(sizeof(SoundStreamChannel), D_80324220, "GC_HW2_Release_Prefix.h", 0x33, 4); if (e) { e->voice = 0; e->priority = 0.0f; } return e; }
void SoundSystem_Init(void)
{
    u32 i;
    A10 *a;
    B28 *b;
    AC *c;
    SoundChannel3D *d;
    SoundChannel *e;
    SoundStreamChannel *s;
    MusicChannel *m;
    LgSnd_Init();
    a = Memory_Alloc(sizeof(A10), D_80324220, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (a) {
        a->vt = D_803250d4;
        a->x4 = 0;
        a->vt = D_8032500c;
        a->x8 = 0;
        a->xc = 0;
    }
    sda13_m6d78 = a;
    b = Memory_Alloc(sizeof(B28), D_80324220, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (b) {
        b->x0 = 0;
        b->b80 = 0;
        b->b40 = 0;
        b->b20 = 0;
        b->b10 = 0;
        b->x6 = 0;
        b->x8 = 0;
        b->xc = 0;
        b->group = 0;
        b->volume = 0.0f;
        b->fade_out = 0.0f;
        b->priority = 0.0f;
        b->falloff = 0.0f;
        b->range_squared = 0.0f;
    }
    sda13_m6d7c = b;
    c = Memory_Alloc(sizeof(AC), D_80324220, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (c) {
        c->vt = D_803250d4;
        c->x4 = 0;
        c->vt = D_80324f94;
        c->x8 = 0;
    }
    sda13_m6d70 = c;
    b = Memory_Alloc(sizeof(B28), D_80324220, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (b) {
        b->x0 = 0;
        b->b80 = 0;
        b->b40 = 0;
        b->b20 = 0;
        b->b10 = 0;
        b->x6 = 0;
        b->x8 = 0;
        b->xc = 0;
        b->group = 0;
        b->volume = 0.0f;
        b->fade_out = 0.0f;
        b->priority = 0.0f;
        b->falloff = 0.0f;
        b->range_squared = 0.0f;
    }
    sda13_m6d74 = b;
    sda13_m6db4 = Memory_Alloc(0x18 * sizeof(SoundChannel3D *), D_80324220, "GC_HW2_Release_Prefix.h", 0x38, 4);
    for (i = 0; i < 0x18; i++) {
        d = Memory_Alloc(sizeof(SoundChannel3D), D_80324220, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (d) {
            d->voice = 0;
            d->x4 = 0;
            d->priority = 0.0f;
        }
        sda13_m6db4[i] = d;
        d = sda13_m6db4[i];
        d->voice = &D_80449e64[i];
        d->priority = 0.0f;
        d->x4 = i;
    }
    sda13_m6dac = Memory_Alloc(4 * sizeof(SoundChannel *), D_80324220, "GC_HW2_Release_Prefix.h", 0x38, 4);
    for (i = 0; i < 4; i++) {
        e = Memory_Alloc(sizeof(SoundChannel), D_80324220, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (e) {
            e->voice = 0;
            e->priority = 0.0f;
        }
        sda13_m6dac[i] = e;
        e = sda13_m6dac[i];
        e->voice = &D_80449c44[i];
        e->priority = 0.0f;
    }
    sda13_m6db0 = Memory_Alloc(2 * sizeof(SoundStreamChannel *), D_80324220, "GC_HW2_Release_Prefix.h", 0x38, 4);
    for (i = 0; i < 2; i++) {
        s = Memory_Alloc(sizeof(SoundStreamChannel), D_80324220, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (s) {
            s->voice = 0;
            s->priority = 0.0f;
        }
        sda13_m6db0[i] = s;
        s = sda13_m6db0[i];
        s->voice = &D_80449b2c[i];
        s->priority = 0.0f;
    }
    sda13_m6da8 = Memory_Alloc(1 * sizeof(SoundStreamChannel *), D_80324220, "GC_HW2_Release_Prefix.h", 0x38, 4);
    for (i = 0; i < 1; i++) {
        s = nw8();
        sda13_m6da8[i] = s;
        s = sda13_m6da8[i];
        s->voice = &D_80449aa0[i];
        s->priority = 0.0f;
    }
    sda13_m6da0 = Memory_Alloc(1 * sizeof(MusicChannel *), D_80324220, "GC_HW2_Release_Prefix.h", 0x38, 4);
    for (i = 0; i < 1; i++) {
        m = Memory_Alloc(sizeof(MusicChannel), D_80324220, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (m) {
            m->stream = 0;
            m->priority = 0.0f;
        }
        sda13_m6da0[i] = m;
        m = sda13_m6da0[i];
        m->stream = &D_8044e3c8;
        m->priority = 0.0f;
    }
    for (i = 0; i < 5; i++) {
        D_803a92a4[i] = 1.0f;
    }
    SpeechGroups_init_at_start();
    SoundEvents_Init(D_803af484);
    SoundSystem_LoadMiscSettings();
    if (!sda13_m6cbd && !sda13_m6d80) {
        Debug_Printf("Allocated memory for sound.\n");
        sda13_m6d80 = Memory_Alloc(0x2bf20, D_80324220, "game_sound_system.cpp", 0x5c2, 4);
    }
    sda13_m6c94 = 0;
    sda13_m6d88 = 0;
    sda13_m6d84 = 0;
}
