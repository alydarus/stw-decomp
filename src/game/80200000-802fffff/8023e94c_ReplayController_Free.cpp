/* 8023e94c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ReplayController_Free */
//CPP
#include "match/ctx.h"

#include "match/replay.h"
extern "C" void Array_byte_free(u8 **);    /* called on &frame->data before the frame is freed */
extern "C" void Memory_Free(void *);
static inline void Clear(u8 **p) { if (p) Array_byte_free(p); }
static inline void Destroy(ReplayFrame *n) {
    if (n) {
        Clear(&n->data);
        Memory_Free(n);
    }
}
extern "C" void ReplayController_Free(ReplayController *o) {
    if (o->buffer) {
        Memory_Free(o->buffer);
        o->buffer = 0;
    }
    if (o->validation) {
        Memory_Free(o->validation);
        o->validation = 0;
    }
    if (o->frame) {
        Destroy(o->frame);
        o->frame = 0;
    }
}
