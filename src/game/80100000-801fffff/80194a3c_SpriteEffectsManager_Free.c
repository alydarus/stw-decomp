/* 80194a3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SpriteEffectsManager_Free */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct Part Part;         /* one of the 29 managers of a level, each of its own type */
typedef struct Level {
    char p0[4];
    void *buffer;
    char p8[0x1f4c - 8];
    Part *part[29];
    char p1fc0[0x2038 - 0x1fc0];
    int sound[34];
} Level;
extern char D_80361bf8[];         /* the sound player */
extern void TextManager_RemoveText(char *, int, int);
extern void fn_80268d78(void *);
/* free what a manager holds */
extern void SampledEffectData_Free(Part *),
            SampledEffectPool_Free(Part *),
            DustEffects_Free(Part *),
            fn_80288a80(Part *),
            fn_802201dc(Part *),
            fn_80208ac8(Part *),
            PickupPool_Free(Part *),
            TorchEffects_Free(Part *),
            ImpactPool_Free(Part *),
            SparkEffects_free(Part *),
            fn_8020e994(Part *),
            fn_8024996c(Part *),
            fn_8027c974(Part *),
            FireEffects_free(Part *),
            FireballPool_Free(Part *),
            PriestessBallPool_Free(Part *),
            fn_802933bc(Part *),
            FlamethrowerEffect_free(Part *),
            LadonEffects_Free(Part *),
            BloodgushEffect_free(Part *),
            fn_8024415c(Part *),
            fn_80225674(Part *),
            fn_80245638(Part *),
            fn_80242768(Part *),
            fn_8024c684(Part *),
            fn_80260dd4(Part *),
            fn_802770f0(Part *),
            fn_8027a8e8(Part *),
            fn_8027db98(Part *);
/* delete a manager and clear the pointer to it */
extern void safe_delete_SampledData(Part **),
            safe_delete_SamplePool(Part **),
            safe_delete_DustPool(Part **),
            safe_delete_PowerdustPool(Part **),
            safe_delete_MagicDustPool(Part **),
            safe_delete_DeathfogPool(Part **),
            safe_delete_PickupPool(Part **),
            safe_delete_TorchPool(Part **),
            safe_delete_ImpactPool(Part **),
            safe_delete_SparksPool(Part **),
            safe_delete_FlashPool(Part **),
            safe_delete_GassedPool(Part **),
            safe_delete_VaporisedPool(Part **),
            safe_delete_FirePool(Part **),
            safe_delete_FireballPool(Part **),
            safe_delete_PriestessBallPool(Part **),
            safe_delete_PriestessSteamPool(Part **),
            safe_delete_FlamethrowerPool(Part **),
            safe_delete_LadonPool(Part **),
            safe_delete_BloodgushPool(Part **),
            safe_delete_DirtPlumePool(Part **),
            safe_delete_ShrinePool(Part **),
            safe_delete_CharacterBreathPool(Part **),
            safe_delete_MinataurSnortPool(Part **),
            safe_delete_BangPool(Part **),
            safe_delete_AresFirePool(Part **),
            safe_delete_CharacterFirePool(Part **),
            safe_delete_HydrafirePool(Part **),
            safe_delete_LadonDecayPool(Part **);
/* unloads a level: every manager lets go of its things first, only then are they deleted */
void SpriteEffectsManager_Free(Level *level) {
    int i;
    if (level->part[0]) SampledEffectData_Free(level->part[0]);
    if (level->part[1]) SampledEffectPool_Free(level->part[1]);
    if (level->part[2]) DustEffects_Free(level->part[2]);
    if (level->part[3]) fn_80288a80(level->part[3]);
    if (level->part[4]) fn_802201dc(level->part[4]);
    if (level->part[5]) fn_80208ac8(level->part[5]);
    if (level->part[6]) PickupPool_Free(level->part[6]);
    if (level->part[7]) TorchEffects_Free(level->part[7]);
    if (level->part[8]) ImpactPool_Free(level->part[8]);
    if (level->part[19]) SparkEffects_free(level->part[19]);
    if (level->part[20]) fn_8020e994(level->part[20]);
    if (level->part[9]) fn_8024996c(level->part[9]);
    if (level->part[10]) fn_8027c974(level->part[10]);
    if (level->part[11]) FireEffects_free(level->part[11]);
    if (level->part[12]) FireballPool_Free(level->part[12]);
    if (level->part[13]) PriestessBallPool_Free(level->part[13]);
    if (level->part[14]) fn_802933bc(level->part[14]);
    if (level->part[15]) FlamethrowerEffect_free(level->part[15]);
    if (level->part[16]) LadonEffects_Free(level->part[16]);
    if (level->part[17]) BloodgushEffect_free(level->part[17]);
    if (level->part[18]) fn_8024415c(level->part[18]);
    if (level->part[21]) fn_80225674(level->part[21]);
    if (level->part[22]) fn_80245638(level->part[22]);
    if (level->part[23]) fn_80242768(level->part[23]);
    if (level->part[24]) fn_8024c684(level->part[24]);
    if (level->part[25]) fn_80260dd4(level->part[25]);
    if (level->part[26]) fn_802770f0(level->part[26]);
    if (level->part[27]) fn_8027a8e8(level->part[27]);
    if (level->part[28]) fn_8027db98(level->part[28]);
    if (level->buffer) {
        fn_80268d78(level->buffer);
        level->buffer = 0;
    }
    safe_delete_SampledData(&level->part[0]);
    safe_delete_SamplePool(&level->part[1]);
    safe_delete_DustPool(&level->part[2]);
    safe_delete_PowerdustPool(&level->part[3]);
    safe_delete_MagicDustPool(&level->part[4]);
    safe_delete_DeathfogPool(&level->part[5]);
    safe_delete_PickupPool(&level->part[6]);
    safe_delete_TorchPool(&level->part[7]);
    safe_delete_ImpactPool(&level->part[8]);
    safe_delete_SparksPool(&level->part[19]);
    safe_delete_FlashPool(&level->part[20]);
    safe_delete_GassedPool(&level->part[9]);
    safe_delete_VaporisedPool(&level->part[10]);
    safe_delete_FirePool(&level->part[11]);
    safe_delete_FireballPool(&level->part[12]);
    safe_delete_PriestessBallPool(&level->part[13]);
    safe_delete_PriestessSteamPool(&level->part[14]);
    safe_delete_FlamethrowerPool(&level->part[15]);
    safe_delete_LadonPool(&level->part[16]);
    safe_delete_BloodgushPool(&level->part[17]);
    safe_delete_DirtPlumePool(&level->part[18]);
    safe_delete_ShrinePool(&level->part[21]);
    safe_delete_CharacterBreathPool(&level->part[22]);
    safe_delete_MinataurSnortPool(&level->part[23]);
    safe_delete_BangPool(&level->part[24]);
    safe_delete_AresFirePool(&level->part[25]);
    safe_delete_CharacterFirePool(&level->part[26]);
    safe_delete_HydrafirePool(&level->part[27]);
    safe_delete_LadonDecayPool(&level->part[28]);
    for (i = 0; i < 34; i++) {
        if (level->sound[i] != -1) {
            TextManager_RemoveText(D_80361bf8, level->sound[i], 0);
            level->sound[i] = -1;
        }
    }
}
