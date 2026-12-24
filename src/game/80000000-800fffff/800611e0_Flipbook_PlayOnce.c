/* Flipbook_PlayOnce @ 800611e0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Fields: same stores as Flipbook_Restart (80061198), then clears the loop byte of Flipbook_Think (800610dc); 8018fed4 passes a flipbook of the array at +0x170 of 80359ce0. */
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
void Flipbook_PlayOnce(Flipbook *flipbook, s8 deactivateAtEnd) {
    flipbook->frame = 0;
    flipbook->step = 1;
    flipbook->active = 1;
    flipbook->deactivateAtEnd = 0;
    flipbook->step = 1;
    flipbook->loop = 0;
    flipbook->active = 1;
    flipbook->deactivateAtEnd = deactivateAtEnd;
}
