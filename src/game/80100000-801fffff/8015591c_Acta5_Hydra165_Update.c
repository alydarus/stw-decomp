/* Acta5_Hydra165_Update @ 8015591c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
/* turns the owner back to face -270 degrees (8001e704) once, when the flag at +0x10 is set */
typedef struct DirReset { ActivityData base; u8 turn_back; } DirReset;
void SetMoveGoal__8ActivityFRC4Vec4(DirReset *, f32 *);
void Update__14Acta5_Hydra165Fv(DirReset *p) { f32 v[3]; if (p->turn_back != 0) { f32 z = 0.0f; v[0] = z; v[1] = z; v[2] = -270.0f; SetMoveGoal__8ActivityFRC4Vec4(p, v); p->turn_back = 0; } }
