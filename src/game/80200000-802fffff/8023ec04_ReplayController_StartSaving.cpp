/* ReplayController_StartSaving @ 8023ec04  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair) */
/* Xbox pair 0x107bf0: the header pointer +0x228 is reset to the buffer start +0x210 and filled (1, 0, +0x208), the state bytes */
/* and words are reset, the header's +0xc is copied to the global's +0x1c (Xbox 0x34ea4c) and passed to the diagnostic print. */
/* The format string is at +0x221 of the unit's string pool D_8030af08 (as in 801dfcc8). */
/* Independent review (GPT-6.2 Astra): The published diagnostic at 8007bad8 returns void; its callers here discard the result. */
#include "match/ctx.h"

#include "match/replay.h"
struct G_803a7b14 { char p0[0x1c]; int x1c; };
extern G_803a7b14 D_803a7b14;
extern char D_8030af08[];
extern "C" void Debug_Printf(const char *, ...);

extern "C" void ReplayController_StartSaving(ReplayController *r) {
    r->header = (ReplayHeader *)r->buffer;    /* the header is at the start of the buffer */
    r->header->x0 = 1;
    r->header->x8 = 0;
    r->header->checkpoint = r->checkpoint;
    r->saving = 1;
    r->playing = 0;
    r->stopRequested = 0;
    r->pos = 0x10;
    r->unread_220 = 0;
    D_803a7b14.x1c = r->header->checkpoint;
    Debug_Printf(D_8030af08 + 0x221, r->header->checkpoint);
}
