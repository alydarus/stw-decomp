/* CombatManagers_UpdateSteering @ 801348c0  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "include/shared/combat_manager.h"
extern char D_8035B330[];
extern char D_80360000[];
extern s32 sda13_m69a4;
extern s32 sda13_m6998;
extern f32 sda13_m7528;
extern char D_80448BC0[];
extern char D_803236C8[];
struct GB { char pad[0x753]; u8 a:1,b:1,c:1,d:1,e:1,f:1,g:1,h:1; };
/* list node: next at +4 */
//@ 801348c0 CombatManagers_UpdateSteering
void CombatManager_update_steering(CombatManager *);
void CombatManagers_UpdateSteering(CombatManager **p) { CombatManager *q = *p; while (q != NULL) { CombatManager_update_steering(q); q = q->x4; } }
