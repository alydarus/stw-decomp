/* 800ebe44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Changed__9DebugMenuFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
/* the debug menu (800e9d48). One byte for each item; the items have their names in the table at 0x8031d160 */
struct DebugMenu {
    char p0[0x2f];
    u8 debugLines;
    char p30[0x75 - 0x30];
    u8 sparkyProximityFinder;
    u8 camFinder;
    u8 sparkyIsFinderTarget;
    char p78[0x8f - 0x78];
    u8 drawEntities;
    char p90;
    u8 showWeaponPoints;
    char p92;
    u8 showSwordImpactRadii;
    u8 showArrowImpactRadii;
    u8 showRepulsionRadii;
    char p96;
    u8 showSkeletons;
    char p98;
    u8 crossOnBone;
    char p9a[0xc3 - 0x9a];
    u8 showSlots;
    u8 showPlayerSlots;
    u8 showAllHealth;
    u8 showPositionCalcs;
    u8 showMeleeInfo;
    u8 showTargetting;
    u8 showDeadReckoning;
    u8 showMover;
    u8 showTactical;
    u8 showAttackers;
    u8 showCharges;
    char pce;
    u8 showMullers;
    u8 showAllWaypoints;
    u8 showExpenseMarker;
    u8 showActiveCombatModules;
    u8 showProxList;
    u8 showOnGround;
    u8 showMyVictims;
    char pd6[0xe5 - 0xd6];
    u8 displayWaypoints;
    char pe6[0x799 - 0xe6];
    u8 keepDebugLines;
    void Changed();
};
void DebugMenu::Changed() {
    /* these items draw with the debug lines */
    if (sparkyProximityFinder || camFinder || sparkyIsFinderTarget || drawEntities || showSlots ||
        showPlayerSlots || showAllHealth || showPositionCalcs || showMeleeInfo || showTargetting ||
        showDeadReckoning || showMover || showTactical || showAttackers || showMyVictims || showCharges ||
        showExpenseMarker || showActiveCombatModules || showProxList || showOnGround || showWeaponPoints ||
        showSwordImpactRadii || showArrowImpactRadii || showAllWaypoints || showMullers ||
        displayWaypoints || showSkeletons || showRepulsionRadii || crossOnBone) {
        debugLines = 1;
    } else {
        debugLines = keepDebugLines;
    }
}
