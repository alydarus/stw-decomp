/* 8023e94c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8023e94c */
//CPP
#include "match/ctx.h"

#include "match/replay.h"
extern "C" void Array_byte_free(u8 **);    /* called on &frame->data before the frame is freed */
extern "C" void fn_80268d78(void *);
static inline void Clear(u8 **p) { if (p) Array_byte_free(p); }
static inline void Destroy(ReplayFrame *n) {
    if (n) {
        Clear(&n->data);
        fn_80268d78(n);
    }
}
extern "C" void fn_8023e94c(ReplayController *o) {
    if (o->buffer) {
        fn_80268d78(o->buffer);
        o->buffer = 0;
    }
    if (o->validation) {
        fn_80268d78(o->validation);
        o->validation = 0;
    }
    if (o->frame) {
        Destroy(o->frame);
        o->frame = 0;
    }
}
