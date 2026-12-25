/* EyeControl_Update @ 8016697c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80325170 and 1 other tables. */
#include "match/ctx.h"

typedef struct {
    char p0[0x10];
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Object_8016697c;
typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Arg2_8016697c;

void Update__10EyeControlFRC10FocusPointP4Vec4(Object_8016697c *p, int a, Arg2_8016697c *b) {
    b->x = p->x;
    b->y = p->y;
    b->z = p->z;
    b->w = p->w;
}
