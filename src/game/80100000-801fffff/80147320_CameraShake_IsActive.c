/* CameraShake_IsActive @ 80147320  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8035B330[];
extern s32 sda13_m68a8;
int cnt__10StringListCFv(void *);
typedef struct Timer14 { u8 x0[0x14]; f32 time_left; } Timer14;
int CameraShake_IsActive(Timer14 *t) { return t->time_left > 0.0f; }
