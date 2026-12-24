/* BoolCondition_Test @ 80106128  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803232ac. */
#include "match/ctx.h"

typedef struct {
    char p0[0x4];
    u8 x4;
} Object_x4_80106128;
typedef struct {
    char p0[0x4];
    Object_x4_80106128 *x4;
} Object_80106128;

u8 BoolCondition_Test(Object_80106128 *p) {
    return p->x4->x4;
}
