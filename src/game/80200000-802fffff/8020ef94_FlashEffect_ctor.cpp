/* FlashEffect_ctor @ 8020ef94  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Element constructor or destructor passed to __construct_new_array in FlashPool_Init. */
#include "match/ctx.h"
struct Vec4 {
    f32 x, y, z, w;
    Vec4() {}
    void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
};
struct Elem_8020ef94 {
    char p0[0x28];
    Vec4 unread_28, unread_38;
    Elem_8020ef94() { unread_28.Set(0.0f, 0.0f, 0.0f); unread_38.Set(0.0f, 0.0f, 0.0f); }
};
extern "C" void FlashEffect_ctor(Elem_8020ef94 *self) { self->unread_28.Set(0.0f, 0.0f, 0.0f); self->unread_38.Set(0.0f, 0.0f, 0.0f); }
