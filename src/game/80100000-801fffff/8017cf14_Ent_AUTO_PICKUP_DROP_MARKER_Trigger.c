/* Ent_AUTO_PICKUP_DROP_MARKER_Trigger @ 8017cf14  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8035B330[];
extern u8 sda13_m7df6;
extern u8 sda13_m7df8;
typedef struct Spawn14 { u8 x0[0x14]; int x14; u8 x18[4]; } Spawn14;
void EntityManager_spawn_pickup(char *, Spawn14 *, u8 *, int, int, void *, int, int, void *);
void Ent_AUTO_PICKUP_DROP_MARKER_Trigger(Spawn14 *p) { EntityManager_spawn_pickup(D_8035B330, p, p->x18, p->x14, 10, 0, 1, 0, 0); }
