/* DebugMenu_ClearMomentaryItems @ 800e9c94 EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* DebugMenu::Update (800e9d48) indexes changed at +0x28. Item names come from 64-byte records at 8031d160. GC 800e9d24 and 800e9d28 both clear Shadow A. */
#include "match/ctx.h"

enum {
    LoadBattleData = 36,
    RefillPowerBar = 45,
    GiveKey = 46,
    FlamingArrows = 48,
    Invisible = 49,
    RagePickup = 50,
    PositionSpartanAtCamera = 59,
    KeepTgtTolerance = 68,
    HeightAdjust = 71,
    FovAdjust = 72,
    NextCharacter = 83,
    PrevCharacter = 84,
    TargetSeePlayer = 86,
    KillTarget = 87,
    GibTarget = 88,
    BashTarget = 89,
    BurnTarget = 90,
    GasTarget = 91,
    TurnTargetToStone = 92,
    SpawnExplosion = 93,
    SingleStep = 102,
    ResetToPelvis = 114,
    PrevBone = 115,
    NextBone = 116,
    Fog = 119,
    FogR = 120,
    FogG = 121,
    FogB = 122,
    FogA = 123,
    SunR = 130,
    SunG = 131,
    SunB = 132,
    AmbientR = 133,
    AmbientG = 134,
    AmbientB = 135,
    ShadowR = 136,
    ShadowG = 137,
    ShadowB = 138,
    ShadowA = 139,
    CloudHeight = 140,
    CloudScale = 141,
    RefillNpcPowerBar = 174
};

typedef struct DebugMenu {
    char p0[0x28];
    u8 changed[0x166];
} DebugMenu;

void Apply__9DebugMenuFv(DebugMenu *menu) {
    menu->changed[KillTarget] = 0;
    menu->changed[TargetSeePlayer] = 0;
    menu->changed[GibTarget] = 0;
    menu->changed[BashTarget] = 0;
    menu->changed[BurnTarget] = 0;
    menu->changed[GasTarget] = 0;
    menu->changed[TurnTargetToStone] = 0;
    menu->changed[SpawnExplosion] = 0;
    menu->changed[NextCharacter] = 0;
    menu->changed[PrevCharacter] = 0;
    menu->changed[KeepTgtTolerance] = 0;
    menu->changed[HeightAdjust] = 0;
    menu->changed[FovAdjust] = 0;
    menu->changed[RefillNpcPowerBar] = 0;
    menu->changed[LoadBattleData] = 0;
    menu->changed[FlamingArrows] = 0;
    menu->changed[Invisible] = 0;
    menu->changed[RagePickup] = 0;
    menu->changed[PositionSpartanAtCamera] = 0;
    menu->changed[RefillPowerBar] = 0;
    menu->changed[GiveKey] = 0;
    menu->changed[Fog] = 0;
    menu->changed[FogR] = 0;
    menu->changed[FogG] = 0;
    menu->changed[FogB] = 0;
    menu->changed[FogA] = 0;
    menu->changed[SunR] = 0;
    menu->changed[SunG] = 0;
    menu->changed[SunB] = 0;
    menu->changed[AmbientR] = 0;
    menu->changed[AmbientG] = 0;
    menu->changed[AmbientB] = 0;
    menu->changed[ShadowR] = 0;
    menu->changed[ShadowG] = 0;
    menu->changed[ShadowB] = 0;
    menu->changed[ShadowA] = 0;
    menu->changed[ShadowA] = 0;
    menu->changed[CloudHeight] = 0;
    menu->changed[CloudScale] = 0;
    menu->changed[ResetToPelvis] = 0;
    menu->changed[PrevBone] = 0;
    menu->changed[NextBone] = 0;
    menu->changed[SingleStep] = 0;
}
