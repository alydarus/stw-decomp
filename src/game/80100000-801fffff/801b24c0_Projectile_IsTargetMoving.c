/* Projectile_IsTargetMoving @ 801b24c0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: 1 if the character moved more than half a unit per second in this frame; only caller Projectile_HitCharacter. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
extern float gF;
int Projectile_IsTargetMoving(void *t, Character *o) { float dz = o->pos.z - o->prev_pos.z; float dx = o->pos.x - o->prev_pos.x; return dx * dx + dz * dz > (0.5f * gF) * (0.5f * gF); }
