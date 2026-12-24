/* Box_ctor @ 80064450  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x800639e0, in BoxArray_Alloc. */
#include "match/ctx.h"

typedef struct {
    f32 corner_x;
    f32 corner_y;
    f32 corner_z;
    char pc[0x4];
    f32 size_x;
    f32 size_y;
    f32 size_z;
} Object_80064450;

void __ct__3BoxFv(Object_80064450 *p) {
    p->corner_x = 0.0f;
    p->corner_y = 0.0f;
    p->corner_z = 0.0f;
    p->size_x = 0.0f;
    p->size_y = 0.0f;
    p->size_z = 0.0f;
}
