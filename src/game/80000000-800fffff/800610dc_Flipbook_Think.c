/* Flipbook_Think @ 800610dc  EXACT GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80063724 calls it for every entry of the "thinking flipbooks" array inside the timer "flipbook think()" (texts of this unit, 0x802ec9e0 + 0x1eb and the last one). */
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
void Flipbook_Think(Flipbook *flipbook) {
    flipbook->model = 0;
    if (flipbook->active) {
        if (--flipbook->ticksLeft == 0) {
            flipbook->ticksLeft = flipbook->ticksPerFrame;
            flipbook->frame += flipbook->step;
            if (flipbook->frame >= flipbook->frameCount) {
                if (flipbook->deactivateAtEnd) flipbook->active = 0;
                flipbook->frame -= flipbook->step;
                if (flipbook->loop) {
                    if (flipbook->step == 1) flipbook->frame = 0;
                    else flipbook->frame = flipbook->frameCount - 1;
                }
            }
        }
        flipbook->model = &flipbook->frames[flipbook->frame];
    }
}
