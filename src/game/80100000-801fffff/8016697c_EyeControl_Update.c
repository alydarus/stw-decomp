/* EyeControl_Update @ 8016697c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80325170 and 1 other tables. */
#include "match/ctx.h"

typedef struct {
    char p0[0x10];
    f32 x10;
    f32 x14;
    f32 x18;
    f32 x1c;
} Object_8016697c;
typedef struct {
    f32 x0;
    f32 x4;
    f32 x8;
    f32 xc;
} Arg2_8016697c;

void EyeControl_Update(Object_8016697c *p, int a, Arg2_8016697c *b) {
    b->x0 = p->x10;
    b->x4 = p->x14;
    b->x8 = p->x18;
    b->xc = p->x1c;
}
