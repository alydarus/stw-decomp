/* CameraShake_IsActive @ 80147320  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_8035B330[];
extern s32 sda13_m68a8;
int cnt__10StringListCFv(void *);
#include "match/camera_state.h"
int CameraShake_IsActive(CameraState *t) { return t->shake.remaining > 0.0f; }
