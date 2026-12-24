/* GridElement_ClipMove @ 8005e438  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
unsigned char GridElement_ClipMoveToHulls(void *, f32, void *, void *, void *, void *);
s32 GridElement_ClipMoveToCylinders(void *, void *, void *, void *, f32);

u8 GridElement_ClipMove(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, f32 farg0) {
    u8 temp_r31;

    temp_r31 = GridElement_ClipMoveToCylinders(arg0, arg1, arg2, arg3, (0.0f)) != 0;
    return (u8) (temp_r31 | GridElement_ClipMoveToHulls(arg0, farg0, arg1, arg2, arg3, arg4));
}
