/* fn_80060f5c @ 80060f5c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x80063d10, in FlipbookArray_Alloc. Constructor of the Flipbook elements of 80063cc8 (fields as in 800611d4). */
#include "match/ctx.h"

#include "include/identity_8034c0fc.h"

struct Tint { u8 r, g, b, a; u8 x4; Matrix44 matrix; Tint(); };
inline Tint::Tint() : matrix(identity_matrix()) { x4 = 0; r = 0xff; g = 0xff; b = 0xff; a = 0xff; }
struct Flipbook : Tint {
    void *model;
    int material;          /* 80061074 */
    void *frames;
    u32 frameCount;
    int ticksPerFrame;
    u32 frame;
    int ticksLeft;
    s8 step;
    u8 active, loop, deactivateAtEnd;
    Flipbook();
};
Flipbook::Flipbook() {
    frames = 0;
    frameCount = 0;
    ticksPerFrame = 1;
    frame = 0;
    active = 0;
    step = 0;
    loop = 0;
    model = 0;
    ticksLeft = ticksPerFrame;
    deactivateAtEnd = 0;
}
