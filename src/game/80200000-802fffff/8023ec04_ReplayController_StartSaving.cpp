/* ReplayController_StartSaving @ 8023ec04  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair) */
/* Xbox pair 0x107bf0: the header pointer +0x228 is reset to the buffer start +0x210 and filled (1, 0, +0x208), the state bytes */
/* and words are reset, the header's +0xc is copied to the global's +0x1c (Xbox 0x34ea4c) and passed to the diagnostic print. */
/* The format string is at +0x221 of the unit's string pool D_8030af08 (as in 801dfcc8). */
/* Independent review (GPT-6.2 Astra): The published diagnostic at 8007bad8 returns void; its callers here discard the result. */
#include "match/ctx.h"

#include "match/replay.h"
struct G_803a7b14 { char p0[0x1c]; int x1c; };
extern G_803a7b14 D_803a7b14;
/* texts of the shared header; they open the strings of this unit at 0x8030af08 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[14] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "GC_HW2_Release_Prefix.h", "replay frame",
    "replayable_controller.cpp",
    "\nReplay system: allocating replay buffer of %d bytes and validation buffer of %d bytes\n\n",
};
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
    r->x220 = 0;
    D_803a7b14.x1c = r->header->checkpoint;
    Debug_Printf("\nReplay system: starting to save replay, checkpoint %d\n\n", r->header->checkpoint);
}
