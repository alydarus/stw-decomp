/* FUN_80089b18 @ 80089b18 EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80144338 passes a character to 8008c880, which writes Path+0x90. 8008b24c follows its ladder pointer. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct { f32 x, y, z, w; } V4;
typedef struct {
    char p0[0x90];
    Character *target;
} Path;

u8 FUN_80089b40(Path *, int steps, const V4 *goal, int goal_area, Character *target, const V4 *start);

void fn_80089b18(Path *path, int steps, const V4 *goal, int goal_area, const V4 *start)
{
    Character *target = path->target;
    FUN_80089b40(path, steps, goal, goal_area, target, start);
}
