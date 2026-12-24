/* for_each_next @ 801348c0  EXACT GC/2.7 -O4,s (hand) - worker B */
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
//@ 801348c0 for_each_next
void fn_80134900(CombatManager *);
void fn_801348c0(CombatManager **p) { CombatManager *q = *p; while (q != NULL) { fn_80134900(q); q = q->x4; } }
