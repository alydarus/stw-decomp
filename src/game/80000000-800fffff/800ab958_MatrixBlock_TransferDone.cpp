/* 800ab958 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MatrixBlock_TransferDone */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Row { f32 x, y, z, w; };
struct MatrixBlock { Row *rows, *rows2; int x8; u16 count; u16 xe; int x10; u16 slot; };    /* filled by 0x800aba84 */
struct Request { int x0; MatrixBlock *owner; };    /* ARAM queue request */
extern "C" void DCInvalidateRange(void *data, u32 size);
extern "C" void Profiler_AramTransferDone();    /* counts the finished transfer */
/* completion callback of the ARAM queue */
extern "C" void MatrixBlock_TransferDone(Request *r) {
    MatrixBlock *b = r->owner;
    DCInvalidateRange(b->rows, b->count * 2 * sizeof(Row));
    b->slot = 0xffff;
    Profiler_AramTransferDone();
}
