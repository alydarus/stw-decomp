/* 8006120c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Flipbook_Advance; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Fields: adds to the frame number that Flipbook_Think (800610dc) steps and stops at the last frame; 80229b70 calls it on a flipbook after 80061198 and 800611d4. */
//CPP
#include "match/ctx.h"
/* 800614dc passes an index into the 12-byte static models of 80062420. */
typedef struct StaticModel { char p0[0xc]; } StaticModel;
/* 80061074 sets the matrix, frames and counters. 800610dc adds step to frame
   on expiry, wraps if loop is set, and can clear active at the boundary. */
typedef struct Flipbook {
    int x0;
    u8 x4;
    f32 matrix[4][4];
    StaticModel *model;     /* selected by 800610dc, used by 80065004 */
    int x4c;
    StaticModel *frames;
    u32 frameCount;
    int ticksPerFrame;
    u32 frame;
    int ticksLeft;
    s8 step;                /* added to frame: 1 forward, 0 stands still */
    u8 active;
    u8 loop;
    u8 deactivateAtEnd;
} Flipbook;
/* steps the frame forward and stops at the last one */
extern "C" void Flipbook_Advance(Flipbook *flipbook, int frames) {
    flipbook->frame += frames;
    if (flipbook->frame >= flipbook->frameCount) flipbook->frame = flipbook->frameCount - 1;
}
