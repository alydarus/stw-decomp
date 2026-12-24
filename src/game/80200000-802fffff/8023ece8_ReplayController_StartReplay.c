/* 8023ece8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ReplayController_StartReplay */
#include "match/ctx.h"
#include "match/replay.h"
extern char D_8030af08[];
extern void Debug_Printf(char *, ...);
static inline void body(ReplayController *o, unsigned z) {
    u8 *q;
    ReplayFrame *h;
    unsigned i;
    if (!o->buffer) return;
    if (o->validation == 0) o->checks = 0;
    o->saving = z;
    o->playing = 1;
    o->stopRequested = z;
    o->pos = 0x10;
    q = o->buffer + o->pos;
    h = o->frame;
    h->x0 = q[0] + (q[1] << 8) + (q[2] << 16) + (q[3] << 24);
    for (i = z; i < h->size; i++) h->data[i] = q[i + 4];
    o->pos += o->frame->size + 4;
    o->x220 = 0;
    Debug_Printf(D_8030af08 + 0x282);    /* "starting replay" */
}
void ReplayController_StartReplay(ReplayController *o) {
    body(o, 0);
}
