/* LeashEye_GetArmLength @ 801f2d70  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x20 of the class table 80331db0. */
#include "match/CH/sdk/tpshim/global.h"
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
/* the shared GameCube sqrtf, as in 8021a120 */
struct Vec2 { f32 x, y; };
struct Obj_80331db0 { char p0[0x38]; Vec2 arm; };
extern "C" f32 GetArmLength__8LeashEyeFv(const Obj_80331db0 *self) { return sqrtf(self->arm.x * self->arm.x + self->arm.y * self->arm.y); }
