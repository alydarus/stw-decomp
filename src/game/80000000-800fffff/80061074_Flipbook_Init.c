/* Flipbook_Init @ 80061074  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Field names: frame (anim_player.h); active (8005bf10 / 8005c168); material: +0x40 of a MODELS.FLP record is the material number
   of its first frame in MODELS.BIN (2,953 of the 2,990 records of the disc). Nothing reads it from the Flipbook. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct Matrix { int w[16]; } Matrix;
typedef struct StaticModel { char p0[0xc]; } StaticModel;
/* Flipbook as in 800610dc */
typedef struct Flipbook {
    int x0;
    u8 x4;
    Matrix matrix;
    StaticModel *model;
    int material;
    StaticModel *frames;
    u32 frameCount;
    int ticksPerFrame;
    int frame;
    int ticksLeft;
    s8 step;
    u8 active;
    u8 loop;
    u8 deactivateAtEnd;
} Flipbook;
typedef struct FlipbookInfo { Matrix matrix; int material; int x44; int frameCount; } FlipbookInfo;
void Flipbook_Init(Flipbook *f, FlipbookInfo *info, StaticModel *frames) {
    f->matrix = info->matrix;
    f->material = info->material;
    f->frameCount = info->frameCount;
    f->ticksLeft = 1;
    f->ticksPerFrame = 1;
    f->frames = frames;
    f->active = 1;
    f->step = 1;
    f->loop = 1;
    f->model = &f->frames[f->frame];
}
