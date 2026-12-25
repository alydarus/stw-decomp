/* ReplayController_FinishReplay @ 8023edd4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "match/replay.h"
static const char *const pre_pool[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"<",
">",
"=",
"<=",
">=",
"!=",
"+",
"-",
"*",
"/",
"GC_HW2_Release_Prefix.h",
"replay frame",
"replayable_controller.cpp",
"\nReplay system: allocating replay buffer of %d bytes and validation buffer of %d bytes\n\n",
"\nReplay system: starting to save replay, checkpoint %d\n\n",
"\nReplay system: saving replay to file\n\n",
"\nReplay system: starting replay\n\n"
};
void Debug_Printf(const char *, ...);
void ReplayController_FinishReplay(ReplayController *r) {
    r->saving = 0;
    r->playing = 0;
    r->making_movie = 0;
    Debug_Printf("\nReplay system: finished replay\n\n");
}
