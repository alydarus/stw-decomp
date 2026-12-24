/* ReplayController_NextFrame @ 8023eae0  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Written from the binary and its Xbox counterpart 0x001081c0 (thiscall, bool result). The two early exits call CL_8023ec8c and
 * CL_8023edd4, whose bodies the Xbox build inlines. The record read (little-endian word, then +0x8 bytes into +0x4) is the Xbox
 * method 0x00108310, inlined here; the helper is named after it. The old source's volatile padding local is not needed. */
#include "match/ctx.h"

#include "match/replay.h"

void ReplayController_FinishSaving(ReplayController *);
void ReplayController_FinishReplay(ReplayController *);

static inline void x00108310_8023eae0(ReplayFrame *r, const u8 *p) {
    u32 i;
    r->x0 = p[0] + (p[1] << 8) + (p[2] << 16) + ((u32)p[3] << 24);
    for (i = 0; i < r->size; i++) {
        r->data[i] = p[i + 4];
    }
}

int ReplayController_NextFrame(ReplayController *o) {
    if (o->saving) {
        ReplayController_FinishSaving(o);
        return 0;
    }
    if (o->playing) {
        if (o->stopRequested || o->pos >= o->end) {
            ReplayController_FinishReplay(o);
            return 0;
        }
        x00108310_8023eae0(o->frame, o->buffer + o->pos);
        o->pos += o->frame->size + 4;
    }
    return 1;
}
