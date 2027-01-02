/* 800591c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WeaponVolume_InitTables; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* Where weapons and shields can hit, all in the space of the bone that holds them, and a first value for the damage table. */
/* a point; w is probably the radius around it */
typedef struct { float x, y, z, w; } Point;
/* three points along a weapon; the fourth is not used (8005ab3c) */
typedef struct { Point points[4]; } WeaponVolume;
/* one line of the damage table (8005ad5c): 57 attacks, numbered from 49 */
typedef struct { short damage; short impact; char deny; char pad5; } AttackDamage;
typedef struct { AttackDamage attacks[57]; } DamageRow;
/* weapon volumes: 0 to 4 are the weapons of the Spartan (Character::weapon_kind), the others come from the character type (8005a91c)
   or from the animation of an attack. Those without a name here are the ones of which only the number is known. */
enum {
    SPARTAN_SWORD = 0,
    SPARTAN_SPEAR = 1,            /* Nemesis too */
    SPARTAN_AXE = 2,
    SPARTAN_TWIN_SWORD = 3,
    SPARTAN_TWIN_SWORD_OTHER_HAND = 5,    /* 3 mirrored */
    COMMON_WEAPON = 6,        /* most soldiers */
    PRAE_LEGIONARY_WEAPON = 7,    /* Sejanus too */
    CARNIFEX_WEAPON = 8,
    ASSASSIN_WEAPON_OTHER_HAND = 9,
    ASSASSIN_WEAPON = 10,
    UNDEAD_WEAPON = 12,        /* skeletons, zombies, the stone character */
    HOPLITE_WEAPON = 13,
    CASTOR_WEAPON = 14,
    INFERNUS_WEAPON = 17,
    GIGANTES_WEAPON = 18,
    GIGANTES_WEAPON_OTHER_HAND = 19,
    GIGANTES_BOSS_WEAPON = 20,
    BERSERKER_WEAPON = 22,
    BERSERKER_WEAPON_OTHER_HAND = 23,
    CRASSUS_WEAPON = 25,
    BARBARIAN_WEAPON = 29,
    BARBARIAN_B_WEAPON = 30,
    BARBARIAN_C_WEAPON = 31,
    BEOWULF_WEAPON = 32,
    ARES_WEAPON = 33,
    THRACIAN_WEAPON = 35,
    CHAMPION_WEAPON = 36,
    MINOTAUR_WEAPON = 37,
};
/* shields: Character::second_volume_index, five points each (8005ac68) */
enum { SHIELD_WITH_SWORD, SHIELD_WITH_SPEAR, SHIELD_WITH_AXE, SHIELD_WITH_TWIN_SWORDS, SHIELD_COMMON, SHIELD_BEOWULF = 6, SHIELD_GIGANTES };
/* places of a body (Skeleton::bone_map) */
enum { HEAD = 6, HAND = 9, OTHER_HAND = 12 };
enum { CHARACTER_TYPES = 0x55, FINISH_ZOMBIE_ON_GROUND = 0x4b - 49 };    /* game_enums.h: ATTACK_FINISH_ZOMBIE_ON_GROUND */
/* the file's own data under the names the other files use */
char D_803509d8[0x40];    /* the matrix 8005ade4 fills */
WeaponVolume D_80350a18[60];
Point D_80351918[40];     /* the points of the shields */
int D_80351b98[60];       /* the place of the body each weapon volume moves with */
int D_80351c88[8];        /* the same for the shields */
DamageRow D_80351ca8[0x55];
unsigned char sda13_m760a;    /* done already */
extern "C" void WeaponVolume_SetPoint(Point *, float, float, float, float);
extern "C" void WeaponVolume_InitTables(void) {
    int i, j;
    if (sda13_m760a == 0) {
        WeaponVolume_SetPoint(&D_80350a18[SPARTAN_SWORD].points[0], 0.015f, -0.027f, 0.958f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[SPARTAN_SWORD].points[1], 0.084f, -0.031f, 0.671f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[SPARTAN_SWORD].points[2], 0.122f, -0.031f, 0.136f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[SPARTAN_SPEAR].points[0], 0.117f, -0.037f, 1.6f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[SPARTAN_SPEAR].points[1], 0.117f, -0.037f, 1.4f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[SPARTAN_SPEAR].points[2], 0.117f, -0.037f, 0.7f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[SPARTAN_AXE].points[0], -0.3f, 0.0f, 1.22f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[SPARTAN_AXE].points[1], -0.1f, 0.0f, 1.22f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[SPARTAN_AXE].points[2], 0.109f, 0.0f, 1.22f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[SPARTAN_TWIN_SWORD].points[0], 0.095f, -0.02f, 0.711f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[SPARTAN_TWIN_SWORD].points[1], 0.095f, -0.02f, 0.501f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[SPARTAN_TWIN_SWORD].points[2], 0.095f, -0.02f, -0.02f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[SPARTAN_TWIN_SWORD_OTHER_HAND].points[0], -0.095f, -0.02f, 0.711f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[SPARTAN_TWIN_SWORD_OTHER_HAND].points[1], -0.095f, -0.02f, 0.501f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[SPARTAN_TWIN_SWORD_OTHER_HAND].points[2], -0.095f, -0.02f, -0.02f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[COMMON_WEAPON].points[0], 0.051f, -0.014f, 0.787f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[COMMON_WEAPON].points[1], 0.051f, -0.014f, 0.561f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[COMMON_WEAPON].points[2], 0.051f, -0.014f, 0.346f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[PRAE_LEGIONARY_WEAPON].points[0], 0.119f, -0.015f, 1.408f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[PRAE_LEGIONARY_WEAPON].points[1], 0.119f, -0.015f, 0.927f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[PRAE_LEGIONARY_WEAPON].points[2], 0.119f, -0.015f, 0.509f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[CARNIFEX_WEAPON].points[0], -0.19f, -0.032f, 1.376f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[CARNIFEX_WEAPON].points[1], 0.005f, -0.032f, 0.944f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[CARNIFEX_WEAPON].points[2], 0.099f, -0.032f, 0.414f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[ASSASSIN_WEAPON].points[0], -0.11f, -0.013f, 1.051f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[ASSASSIN_WEAPON].points[1], 0.034f, -0.013f, 0.685f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[ASSASSIN_WEAPON].points[2], 0.09f, -0.013f, 0.404f, 0.2f);
        WeaponVolume_SetPoint(&D_80350a18[ASSASSIN_WEAPON_OTHER_HAND].points[0], 0.11f, -0.013f, 1.051f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[ASSASSIN_WEAPON_OTHER_HAND].points[1], -0.034f, -0.013f, 0.685f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[ASSASSIN_WEAPON_OTHER_HAND].points[2], -0.09f, -0.013f, 0.404f, 0.2f);
        WeaponVolume_SetPoint(&D_80350a18[UNDEAD_WEAPON].points[0], 0.051f, -0.014f, 0.787f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[UNDEAD_WEAPON].points[1], 0.051f, -0.014f, 0.561f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[UNDEAD_WEAPON].points[2], 0.051f, -0.014f, 0.346f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[HOPLITE_WEAPON].points[0], 0.102f, -0.032f, 1.66f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[HOPLITE_WEAPON].points[1], 0.104f, -0.032f, 1.312f, 0.2f);
        WeaponVolume_SetPoint(&D_80350a18[HOPLITE_WEAPON].points[2], 0.099f, -0.033f, 0.943f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[CASTOR_WEAPON].points[0], 0.09f, -0.033f, 1.944f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[CASTOR_WEAPON].points[1], 0.09f, -0.033f, 1.609f, 0.2f);
        WeaponVolume_SetPoint(&D_80350a18[CASTOR_WEAPON].points[2], 0.09f, -0.033f, 1.006f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[15].points[0], 0.099f, -0.033f, -0.733f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[15].points[1], 0.103f, -0.032f, -0.522f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[15].points[2], 0.102f, -0.032f, -0.222f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[CRASSUS_WEAPON].points[0], 0.051f, -0.014f, 0.787f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[CRASSUS_WEAPON].points[1], 0.051f, -0.014f, 0.561f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[CRASSUS_WEAPON].points[2], 0.051f, -0.014f, 0.346f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[11].points[0], 0.0f, -0.5f, 0.0f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[11].points[1], 0.0f, -0.25f, 0.0f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[11].points[2], 0.0f, 0.0f, 0.0f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[16].points[0], 0.003f, -0.079f, 0.195f, 0.2f);
        WeaponVolume_SetPoint(&D_80350a18[16].points[1], 0.003f, -0.079f, -0.081f, 0.2f);
        WeaponVolume_SetPoint(&D_80350a18[16].points[2], 0.002f, -0.079f, -0.04f, 0.2f);
        WeaponVolume_SetPoint(&D_80350a18[34].points[0], 0.0f, -0.0f, 0.0f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[34].points[1], 0.0f, -0.5f, 0.0f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[34].points[2], 0.0f, -1.0f, 0.0f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[26].points[0], 0.0f, 0.171f, 0.113f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[26].points[1], 0.0f, 0.0f, 0.0f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[26].points[2], 0.0f, 0.0f, 0.0f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[27].points[0], 0.01f, 0.0f, 0.0f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[27].points[1], 0.0f, 0.0f, 0.0f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[27].points[2], 0.0f, 0.0f, 0.0f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[28].points[0], 0.0f, 0.171f, 0.113f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[28].points[1], 0.0f, 0.0f, 0.0f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[28].points[2], 0.0f, 0.0f, 0.0f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[BARBARIAN_WEAPON].points[0], -0.125f, -0.0287f, 1.025f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[BARBARIAN_WEAPON].points[1], -0.125f, -0.0287f, 0.797f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[BARBARIAN_WEAPON].points[2], -0.125f, -0.0287f, 0.577f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[BARBARIAN_B_WEAPON].points[0], 0.119f, -0.015f, 1.5f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[BARBARIAN_B_WEAPON].points[1], 0.119f, -0.015f, 1.0f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[BARBARIAN_B_WEAPON].points[2], 0.119f, -0.015f, 0.5f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[BARBARIAN_C_WEAPON].points[0], -0.2f, -0.005f, 1.5f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[BARBARIAN_C_WEAPON].points[1], -0.2f, -0.005f, 1.0f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[BARBARIAN_C_WEAPON].points[2], -0.2f, -0.005f, 0.5f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[BEOWULF_WEAPON].points[0], -0.269f, -0.005f, 1.1f, 0.3f);
        WeaponVolume_SetPoint(&D_80350a18[BEOWULF_WEAPON].points[1], -0.066f, -0.005f, 0.417f, 0.05f);
        WeaponVolume_SetPoint(&D_80350a18[BEOWULF_WEAPON].points[2], -0.079f, -0.005f, -0.023f, 0.05f);
        WeaponVolume_SetPoint(&D_80350a18[MINOTAUR_WEAPON].points[0], 0.2f, 0.0f, 0.12f, 0.15f);
        WeaponVolume_SetPoint(&D_80350a18[MINOTAUR_WEAPON].points[1], 0.2f, 0.0f, -0.05f, 0.15f);
        WeaponVolume_SetPoint(&D_80350a18[MINOTAUR_WEAPON].points[2], 0.0f, 0.0f, 0.0f, 0.2f);
        WeaponVolume_SetPoint(&D_80350a18[GIGANTES_WEAPON].points[0], 0.362f, -0.218f, 0.0477f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[GIGANTES_WEAPON].points[1], 0.208f, -0.097f, 0.0477f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[GIGANTES_WEAPON].points[2], 0.0f, 0.039f, 0.0477f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[GIGANTES_WEAPON_OTHER_HAND].points[0], -0.362f, -0.218f, 0.0477f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[GIGANTES_WEAPON_OTHER_HAND].points[1], -0.208f, -0.097f, 0.0477f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[GIGANTES_WEAPON_OTHER_HAND].points[2], 0.0f, 0.0385f, 0.0477f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[21].points[0], 0.0178f, -0.292f, 0.524f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[21].points[1], 0.0178f, -0.292f, 0.106f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[21].points[2], 0.0178f, -0.292f, -0.231f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[GIGANTES_BOSS_WEAPON].points[0], 0.208f, -0.156f, 1.6f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[GIGANTES_BOSS_WEAPON].points[1], 0.245f, -0.168f, 0.9f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[GIGANTES_BOSS_WEAPON].points[2], 0.23f, -0.43f, 0.0f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[BERSERKER_WEAPON].points[0], 0.196f, 0.007f, 0.006f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[BERSERKER_WEAPON].points[1], 0.13f, 0.007f, 0.006f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[BERSERKER_WEAPON].points[2], 0.075f, 0.007f, 0.006f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[BERSERKER_WEAPON_OTHER_HAND].points[0], -0.2f, 0.007f, 0.006f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[BERSERKER_WEAPON_OTHER_HAND].points[1], -0.145f, 0.007f, 0.006f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[BERSERKER_WEAPON_OTHER_HAND].points[2], -0.079f, 0.007f, 0.006f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[24].points[0], -0.001f, 0.156f, 0.119f, 0.1f);
        WeaponVolume_SetPoint(&D_80350a18[24].points[1], 0.0f, 0.156f, 0.096f, 0.1f);
        WeaponVolume_SetPoint(&D_80350a18[24].points[2], -0.001f, 0.156f, -0.049f, 0.1f);
        WeaponVolume_SetPoint(&D_80350a18[THRACIAN_WEAPON].points[0], 0.088f, 0.036f, 0.491f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[THRACIAN_WEAPON].points[1], 0.088f, -0.036f, 0.288f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[THRACIAN_WEAPON].points[2], 0.088f, -0.036f, 0.084f, 0.0f);
        WeaponVolume_SetPoint(&D_80350a18[CHAMPION_WEAPON].points[0], -0.3f, 0.0f, 1.0f, 0.2f);
        WeaponVolume_SetPoint(&D_80350a18[CHAMPION_WEAPON].points[1], -0.1f, 0.0f, 1.0f, 0.2f);
        WeaponVolume_SetPoint(&D_80350a18[CHAMPION_WEAPON].points[2], 0.109f, 0.0f, 1.0f, 0.2f);
        WeaponVolume_SetPoint(&D_80350a18[ARES_WEAPON].points[0], 0.179f, -0.063f, 1.99f, 0.4f);
        WeaponVolume_SetPoint(&D_80350a18[ARES_WEAPON].points[1], 0.179f, -0.063f, 1.33f, 0.4f);
        WeaponVolume_SetPoint(&D_80350a18[ARES_WEAPON].points[2], 0.179f, -0.063f, 0.0f, 0.4f);
        WeaponVolume_SetPoint(&D_80350a18[INFERNUS_WEAPON].points[0], 1.0731f, -0.045f, 0.246f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[INFERNUS_WEAPON].points[1], 1.0731f, -0.045f, 0.2f, 0.5f);
        WeaponVolume_SetPoint(&D_80350a18[INFERNUS_WEAPON].points[2], 1.0731f, -0.045f, 0.2f, 0.5f);
        D_80351b98[39] = HEAD;
        D_80351b98[40] = HEAD;
        D_80351b98[41] = HEAD;
        D_80351b98[42] = HEAD;
        D_80351b98[43] = HEAD;
        D_80351b98[44] = HEAD;
        D_80351b98[45] = HEAD;
        D_80351b98[46] = HEAD;
        WeaponVolume_SetPoint(&D_80350a18[39].points[0], 0.63f, -0.283f, -1.009f, 1.211f);
        WeaponVolume_SetPoint(&D_80350a18[39].points[1], -0.781f, -0.283f, -1.009f, 1.211f);
        WeaponVolume_SetPoint(&D_80350a18[39].points[2], -0.044f, 0.998f, -0.494f, 1.211f);
        WeaponVolume_SetPoint(&D_80350a18[40].points[0], 1.097f, -0.283f, 0.031f, 1.211f);
        WeaponVolume_SetPoint(&D_80350a18[40].points[1], -1.034f, -0.283f, 0.031f, 1.211f);
        WeaponVolume_SetPoint(&D_80350a18[40].points[2], 0.02f, -0.283f, 0.851f, 1.211f);
        WeaponVolume_SetPoint(&D_80350a18[41].points[0], 1.41f, -3.928f, -3.178f, 0.151f);
        WeaponVolume_SetPoint(&D_80350a18[41].points[1], -1.502f, -3.928f, -3.178f, 0.151f);
        WeaponVolume_SetPoint(&D_80350a18[41].points[2], -1.346f, -3.378f, -3.085f, 0.151f);
        WeaponVolume_SetPoint(&D_80350a18[42].points[0], 1.263f, -3.393f, -3.192f, 0.151f);
        WeaponVolume_SetPoint(&D_80350a18[42].points[1], 2.529f, -2.595f, -1.716f, 0.151f);
        WeaponVolume_SetPoint(&D_80350a18[42].points[2], 2.311f, -2.104f, -1.728f, 0.151f);
        WeaponVolume_SetPoint(&D_80350a18[43].points[0], -2.538f, -2.595f, -1.716f, 0.151f);
        WeaponVolume_SetPoint(&D_80350a18[43].points[1], -2.317f, -2.104f, -1.728f, 0.151f);
        WeaponVolume_SetPoint(&D_80350a18[43].points[2], 2.57f, -1.539f, -0.242f, 0.252f);
        WeaponVolume_SetPoint(&D_80350a18[44].points[0], 2.239f, -1.334f, 0.817f, 0.252f);
        WeaponVolume_SetPoint(&D_80350a18[44].points[1], -2.261f, -1.278f, 0.736f, 0.252f);
        WeaponVolume_SetPoint(&D_80350a18[44].points[2], -2.546f, -1.59f, -0.275f, 0.252f);
        WeaponVolume_SetPoint(&D_80350a18[45].points[0], 1.799f, -0.849f, -1.391f, 0.28f);
        WeaponVolume_SetPoint(&D_80350a18[45].points[1], 0.985f, -1.346f, -2.167f, 0.28f);
        WeaponVolume_SetPoint(&D_80350a18[45].points[2], -1.03f, -1.337f, -2.102f, 0.28f);
        WeaponVolume_SetPoint(&D_80350a18[46].points[0], -1.829f, -0.986f, -1.484f, 0.28f);
        WeaponVolume_SetPoint(&D_80350a18[46].points[1], 2.031f, -0.769f, 0.479f, 0.404f);
        WeaponVolume_SetPoint(&D_80350a18[46].points[2], -2.023f, -0.769f, 0.479f, 0.404f);
        D_80351b98[47] = 25;
        D_80351b98[48] = 26;
        D_80351b98[49] = 27;
        D_80351b98[50] = 28;
        WeaponVolume_SetPoint(&D_80350a18[47].points[0], -0.445f, 1.229f, 0.302f, 0.252f);
        WeaponVolume_SetPoint(&D_80350a18[47].points[1], -1.116f, 2.364f, 0.717f, 0.252f);
        WeaponVolume_SetPoint(&D_80350a18[47].points[2], -0.774f, 1.844f, 0.5f, 0.252f);
        WeaponVolume_SetPoint(&D_80350a18[48].points[0], -0.875f, 2.93f, 0.212f, 0.252f);
        WeaponVolume_SetPoint(&D_80350a18[48].points[1], -0.639f, 2.294f, 0.307f, 0.252f);
        WeaponVolume_SetPoint(&D_80350a18[48].points[2], -0.405f, 1.607f, 0.272f, 0.252f);
        WeaponVolume_SetPoint(&D_80350a18[49].points[1], 0.485f, 1.541f, 0.263f, 0.252f);
        WeaponVolume_SetPoint(&D_80350a18[49].points[2], 0.667f, 2.228f, 0.297f, 0.252f);
        WeaponVolume_SetPoint(&D_80350a18[49].points[0], 0.919f, 2.865f, 0.297f, 0.252f);
        WeaponVolume_SetPoint(&D_80350a18[50].points[1], 1.191f, 2.265f, 0.644f, 0.252f);
        /* point 2 is set twice and point 0 never, so that one stays at 0, 0, 0 with radius 0: probably a slip, compare 49 */
        WeaponVolume_SetPoint(&D_80350a18[50].points[2], 0.689f, 1.766f, 0.464f, 0.252f);
        WeaponVolume_SetPoint(&D_80350a18[50].points[2], 0.411f, 1.251f, 0.303f, 0.252f);
        D_80351b98[51] = 16;
        D_80351b98[52] = 16;
        D_80351b98[53] = 16;
        WeaponVolume_SetPoint(&D_80350a18[51].points[0], 0.835f, 0.36f, 0.375f, 0.276f);
        WeaponVolume_SetPoint(&D_80350a18[51].points[1], 0.477f, 0.723f, 0.634f, 0.276f);
        WeaponVolume_SetPoint(&D_80350a18[51].points[2], 0.026f, 0.824f, 0.634f, 0.276f);
        WeaponVolume_SetPoint(&D_80350a18[52].points[0], -0.518f, 0.657f, 0.634f, 0.276f);
        WeaponVolume_SetPoint(&D_80350a18[52].points[1], -0.906f, 0.207f, 0.375f, 0.276f);
        WeaponVolume_SetPoint(&D_80350a18[52].points[2], 0.026f, 0.223f, 0.542f, 0.404f);
        WeaponVolume_SetPoint(&D_80350a18[53].points[0], 0.525f, 0.722f, 1.058f, 0.276f);
        WeaponVolume_SetPoint(&D_80350a18[53].points[1], 0.073f, 0.824f, 1.058f, 0.276f);
        WeaponVolume_SetPoint(&D_80350a18[53].points[2], -0.471f, 0.656f, 1.058f, 0.276f);
        D_80351b98[54] = HEAD;
        D_80351b98[55] = HEAD;
        WeaponVolume_SetPoint(&D_80350a18[54].points[0], 0.026f, 1.867f, 0.518f, 0.404f);
        WeaponVolume_SetPoint(&D_80350a18[54].points[1], -0.518f, 1.592f, 0.518f, 0.404f);
        WeaponVolume_SetPoint(&D_80350a18[54].points[2], -0.906f, 1.075f, 0.446f, 0.404f);
        WeaponVolume_SetPoint(&D_80350a18[55].points[0], 0.835f, 1.201f, 0.446f, 0.404f);
        WeaponVolume_SetPoint(&D_80350a18[55].points[1], 0.026f, 1.123f, 0.518f, 0.404f);
        WeaponVolume_SetPoint(&D_80350a18[55].points[2], 0.477f, 1.644f, 0.518f, 0.404f);
        D_80351918[SHIELD_WITH_SWORD * 5 + 0].x = 0.027f;
        D_80351918[SHIELD_WITH_SWORD * 5 + 0].y = 0.165f;
        D_80351918[SHIELD_WITH_SWORD * 5 + 0].z = 0.007f;
        D_80351918[SHIELD_WITH_SWORD * 5 + 1].x = 0.407f;
        D_80351918[SHIELD_WITH_SWORD * 5 + 1].y = 0.128f;
        D_80351918[SHIELD_WITH_SWORD * 5 + 1].z = 0.318f;
        D_80351918[SHIELD_WITH_SWORD * 5 + 2].x = 0.401f;
        D_80351918[SHIELD_WITH_SWORD * 5 + 2].y = 0.108f;
        D_80351918[SHIELD_WITH_SWORD * 5 + 2].z = -0.316f;
        D_80351918[SHIELD_WITH_SWORD * 5 + 3].x = -0.2f;
        D_80351918[SHIELD_WITH_SWORD * 5 + 3].y = -0.137f;
        D_80351918[SHIELD_WITH_SWORD * 5 + 3].z = -0.317f;
        D_80351918[SHIELD_WITH_SWORD * 5 + 4].x = -0.19f;
        D_80351918[SHIELD_WITH_SWORD * 5 + 4].y = -0.126f;
        D_80351918[SHIELD_WITH_SWORD * 5 + 4].z = 0.335f;
        D_80351918[SHIELD_WITH_SPEAR * 5 + 0].x = 0.117f;
        D_80351918[SHIELD_WITH_SPEAR * 5 + 0].y = -0.037f;
        D_80351918[SHIELD_WITH_SPEAR * 5 + 0].z = -0.788f;
        D_80351918[SHIELD_WITH_SPEAR * 5 + 1].x = 0.117f;
        D_80351918[SHIELD_WITH_SPEAR * 5 + 1].y = -0.037f;
        D_80351918[SHIELD_WITH_SPEAR * 5 + 1].z = -0.088f;
        D_80351918[SHIELD_WITH_SPEAR * 5 + 2].x = 0.117f;
        D_80351918[SHIELD_WITH_SPEAR * 5 + 2].y = -0.037f;
        D_80351918[SHIELD_WITH_SPEAR * 5 + 2].z = 0.611f;
        D_80351918[SHIELD_WITH_SPEAR * 5 + 3].x = 0.117f;
        D_80351918[SHIELD_WITH_SPEAR * 5 + 3].y = -0.037f;
        D_80351918[SHIELD_WITH_SPEAR * 5 + 3].z = 1.311f;
        D_80351918[SHIELD_WITH_SPEAR * 5 + 4].x = 0.117f;
        D_80351918[SHIELD_WITH_SPEAR * 5 + 4].y = -0.037f;
        D_80351918[SHIELD_WITH_SPEAR * 5 + 4].z = 2.011f;
        D_80351918[SHIELD_WITH_AXE * 5 + 0].x = -0.0856f;
        D_80351918[SHIELD_WITH_AXE * 5 + 0].y = -0.04f;
        D_80351918[SHIELD_WITH_AXE * 5 + 0].z = 1.351f;
        D_80351918[SHIELD_WITH_AXE * 5 + 1].x = -0.0856f;
        D_80351918[SHIELD_WITH_AXE * 5 + 1].y = -0.04f;
        D_80351918[SHIELD_WITH_AXE * 5 + 1].z = 0.891f;
        D_80351918[SHIELD_WITH_AXE * 5 + 2].x = -0.0856f;
        D_80351918[SHIELD_WITH_AXE * 5 + 2].y = -0.04f;
        D_80351918[SHIELD_WITH_AXE * 5 + 2].z = 0.481f;
        D_80351918[SHIELD_WITH_AXE * 5 + 3].x = -0.0856f;
        D_80351918[SHIELD_WITH_AXE * 5 + 3].y = -0.04f;
        D_80351918[SHIELD_WITH_AXE * 5 + 3].z = 0.081f;
        D_80351918[SHIELD_WITH_AXE * 5 + 4].x = -0.0856f;
        D_80351918[SHIELD_WITH_AXE * 5 + 4].y = -0.04f;
        D_80351918[SHIELD_WITH_AXE * 5 + 4].z = -0.328f;
        D_80351918[SHIELD_BEOWULF * 5 + 0].x = -0.0856f;
        D_80351918[SHIELD_BEOWULF * 5 + 0].y = -0.04f;
        D_80351918[SHIELD_BEOWULF * 5 + 0].z = 1.351f;
        D_80351918[SHIELD_BEOWULF * 5 + 1].x = -0.0856f;
        D_80351918[SHIELD_BEOWULF * 5 + 1].y = -0.04f;
        D_80351918[SHIELD_BEOWULF * 5 + 1].z = 0.891f;
        D_80351918[SHIELD_BEOWULF * 5 + 2].x = -0.0856f;
        D_80351918[SHIELD_BEOWULF * 5 + 2].y = -0.04f;
        D_80351918[SHIELD_BEOWULF * 5 + 2].z = 0.481f;
        D_80351918[SHIELD_BEOWULF * 5 + 3].x = -0.0856f;
        D_80351918[SHIELD_BEOWULF * 5 + 3].y = -0.04f;
        D_80351918[SHIELD_BEOWULF * 5 + 3].z = 0.081f;
        D_80351918[SHIELD_BEOWULF * 5 + 4].x = -0.0856f;
        D_80351918[SHIELD_BEOWULF * 5 + 4].y = -0.04f;
        D_80351918[SHIELD_BEOWULF * 5 + 4].z = -0.328f;
        D_80351918[SHIELD_WITH_TWIN_SWORDS * 5 + 4].x = 0.031f;
        D_80351918[SHIELD_WITH_TWIN_SWORDS * 5 + 4].y = -0.496f;
        D_80351918[SHIELD_WITH_TWIN_SWORDS * 5 + 4].z = -0.017f;
        D_80351918[SHIELD_WITH_TWIN_SWORDS * 5 + 3].x = 0.031f;
        D_80351918[SHIELD_WITH_TWIN_SWORDS * 5 + 3].y = -0.356f;
        D_80351918[SHIELD_WITH_TWIN_SWORDS * 5 + 3].z = -0.017f;
        D_80351918[SHIELD_WITH_TWIN_SWORDS * 5 + 2].x = 0.031f;
        D_80351918[SHIELD_WITH_TWIN_SWORDS * 5 + 2].y = -0.226f;
        D_80351918[SHIELD_WITH_TWIN_SWORDS * 5 + 2].z = -0.017f;
        D_80351918[SHIELD_WITH_TWIN_SWORDS * 5 + 1].x = 0.031f;
        D_80351918[SHIELD_WITH_TWIN_SWORDS * 5 + 1].y = -0.116f;
        D_80351918[SHIELD_WITH_TWIN_SWORDS * 5 + 1].z = -0.017f;
        D_80351918[SHIELD_WITH_TWIN_SWORDS * 5 + 0].x = 0.031f;
        D_80351918[SHIELD_WITH_TWIN_SWORDS * 5 + 0].y = -0.003f;
        D_80351918[SHIELD_WITH_TWIN_SWORDS * 5 + 0].z = -0.017f;
        D_80351918[SHIELD_COMMON * 5 + 0].x = 0.027f;
        D_80351918[SHIELD_COMMON * 5 + 0].y = 0.165f;
        D_80351918[SHIELD_COMMON * 5 + 0].z = 0.007f;
        D_80351918[SHIELD_COMMON * 5 + 1].x = 0.407f;
        D_80351918[SHIELD_COMMON * 5 + 1].y = 0.128f;
        D_80351918[SHIELD_COMMON * 5 + 1].z = 0.318f;
        D_80351918[SHIELD_COMMON * 5 + 2].x = 0.401f;
        D_80351918[SHIELD_COMMON * 5 + 2].y = 0.108f;
        D_80351918[SHIELD_COMMON * 5 + 2].z = -0.316f;
        D_80351918[SHIELD_COMMON * 5 + 3].x = -0.2f;
        D_80351918[SHIELD_COMMON * 5 + 3].y = -0.137f;
        D_80351918[SHIELD_COMMON * 5 + 3].z = -0.317f;
        D_80351918[SHIELD_COMMON * 5 + 4].x = -0.19f;
        D_80351918[SHIELD_COMMON * 5 + 4].y = -0.126f;
        D_80351918[SHIELD_COMMON * 5 + 4].z = 0.335f;
        D_80351918[5 * 5 + 0].x = 0.0f;
        D_80351918[5 * 5 + 0].y = -0.091f;
        D_80351918[5 * 5 + 0].z = 0.0f;
        D_80351918[5 * 5 + 1].x = 0.0f;
        D_80351918[5 * 5 + 1].y = -0.045f;
        D_80351918[5 * 5 + 1].z = 0.0f;
        D_80351918[5 * 5 + 2].x = 0.0f;
        D_80351918[5 * 5 + 2].y = -0.0f;
        D_80351918[5 * 5 + 2].z = 0.0f;
        D_80351918[5 * 5 + 3].x = 0.1f;
        D_80351918[5 * 5 + 3].y = -0.045f;
        D_80351918[5 * 5 + 3].z = 0.0f;
        D_80351918[5 * 5 + 4].x = -0.1f;
        D_80351918[5 * 5 + 4].y = -0.045f;
        D_80351918[5 * 5 + 4].z = 0.0f;
        D_80351918[SHIELD_GIGANTES * 5 + 0].x = 0.0f;
        D_80351918[SHIELD_GIGANTES * 5 + 0].y = 0.32047f;
        D_80351918[SHIELD_GIGANTES * 5 + 0].z = 0.647497f;
        D_80351918[SHIELD_GIGANTES * 5 + 1].x = 0.255f;
        D_80351918[SHIELD_GIGANTES * 5 + 1].y = 0.06047f;
        D_80351918[SHIELD_GIGANTES * 5 + 1].z = 0.5239f;
        D_80351918[SHIELD_GIGANTES * 5 + 2].x = 0.255f;
        D_80351918[SHIELD_GIGANTES * 5 + 2].y = 0.5805f;
        D_80351918[SHIELD_GIGANTES * 5 + 2].z = 0.48797f;
        D_80351918[SHIELD_GIGANTES * 5 + 3].x = -0.255f;
        D_80351918[SHIELD_GIGANTES * 5 + 3].y = 0.58047f;
        D_80351918[SHIELD_GIGANTES * 5 + 3].z = 0.487971f;
        D_80351918[SHIELD_GIGANTES * 5 + 4].x = -0.255f;
        D_80351918[SHIELD_GIGANTES * 5 + 4].y = 0.06047f;
        D_80351918[SHIELD_GIGANTES * 5 + 4].z = 0.5239f;
        D_80351b98[SPARTAN_SWORD] = HAND;
        D_80351b98[SPARTAN_SPEAR] = HAND;
        D_80351b98[SPARTAN_AXE] = OTHER_HAND;
        D_80351b98[SPARTAN_TWIN_SWORD_OTHER_HAND] = OTHER_HAND;
        D_80351b98[SPARTAN_TWIN_SWORD] = HAND;
        D_80351b98[COMMON_WEAPON] = HAND;
        D_80351b98[PRAE_LEGIONARY_WEAPON] = HAND;
        D_80351b98[CARNIFEX_WEAPON] = HAND;
        D_80351b98[ASSASSIN_WEAPON] = HAND;
        D_80351b98[ASSASSIN_WEAPON_OTHER_HAND] = OTHER_HAND;
        D_80351b98[11] = 2;
        D_80351b98[UNDEAD_WEAPON] = HAND;
        D_80351b98[HOPLITE_WEAPON] = HAND;
        D_80351b98[CASTOR_WEAPON] = HAND;
        D_80351b98[15] = HAND;
        D_80351b98[16] = 3;
        D_80351b98[34] = 2;
        D_80351b98[INFERNUS_WEAPON] = HAND;
        D_80351b98[GIGANTES_WEAPON] = HAND;
        D_80351b98[GIGANTES_BOSS_WEAPON] = HAND;
        D_80351b98[GIGANTES_WEAPON_OTHER_HAND] = OTHER_HAND;
        D_80351b98[21] = 3;
        D_80351b98[BERSERKER_WEAPON] = HAND;
        D_80351b98[BERSERKER_WEAPON_OTHER_HAND] = OTHER_HAND;
        D_80351b98[24] = HEAD;
        D_80351b98[ARES_WEAPON] = HAND;
        D_80351b98[THRACIAN_WEAPON] = HAND;
        D_80351b98[CHAMPION_WEAPON] = HAND;
        D_80351b98[CRASSUS_WEAPON] = HAND;
        D_80351b98[26] = HAND;
        D_80351b98[27] = HAND;
        D_80351b98[28] = HEAD;
        D_80351b98[BEOWULF_WEAPON] = OTHER_HAND;
        D_80351b98[BARBARIAN_WEAPON] = OTHER_HAND;
        D_80351b98[BARBARIAN_B_WEAPON] = OTHER_HAND;
        D_80351b98[BARBARIAN_C_WEAPON] = OTHER_HAND;
        D_80351b98[MINOTAUR_WEAPON] = HAND;
        D_80351b98[38] = HEAD;
        D_80351c88[SHIELD_WITH_SWORD] = OTHER_HAND;
        D_80351c88[SHIELD_WITH_SPEAR] = HAND;
        D_80351c88[SHIELD_WITH_AXE] = OTHER_HAND;
        D_80351c88[SHIELD_BEOWULF] = OTHER_HAND;
        D_80351c88[SHIELD_WITH_TWIN_SWORDS] = 2;
        D_80351c88[SHIELD_COMMON] = OTHER_HAND;
        D_80351c88[5] = 3;
        D_80351c88[SHIELD_GIGANTES] = 4;
        /* 5000 points of damage for the blow that finishes a zombie on the ground, whoever gives it */
        for (i = 0; i < CHARACTER_TYPES; i++) {
            short damage = 0;
            short *entry = &D_80351ca8[i].attacks[FINISH_ZOMBIE_ON_GROUND].damage;
            for (j = 0; j < 57; j++) damage = 5000;
            *entry = damage;
        }
        sda13_m760a = 1;
    }
}
