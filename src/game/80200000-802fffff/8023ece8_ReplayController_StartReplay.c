/* 8023ece8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ReplayController_StartReplay */
#include "match/ctx.h"
#include "match/replay.h"
extern void Debug_Printf(char *, ...);
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x8030af08
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the headers and of the functions that come before this one in the file, in pool order from 0x8030b07a */
static const char *earlierText[16] = {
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
};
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
    o->unread_220 = 0;
    Debug_Printf("\nReplay system: starting replay\n\n");
}
void ReplayController_StartReplay(ReplayController *o) {
    body(o, 0);
}
