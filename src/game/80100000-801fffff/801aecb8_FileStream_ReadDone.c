/* FileStream_ReadDone @ 801aecb8  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   A file read in pieces from the disc. 0x801aeeac gives +0x144, +0x14c and the offset to DVDReadAsyncPrio as address, length and offset,
   and this record as its DVDFileInfo; 0x801aecb8 is the callback of that read and calls the one at +0x140.
   0x801aed28 advances +0x13c by length and saves its last argument at +0x148 for that callback. */
#include "match/ctx.h"
typedef void (*StreamCallback)(char *path, void **address, s32 at_end, s32 callback_arg, s32 length);
typedef struct Stream {
    char p0[0x34];
    u32 file_length;
    char p38[4];
    char path[0x100];
    u32 next_offset;
    StreamCallback callback;
    void *address;
    s32 callback_arg;
    s32 length;
    s32 result;
} Stream;
void FileStream_ReadDone(s32 result, Stream *s) {
    s->result = result;
    if (s->result > 0) {
        s->callback(s->path, &s->address, s->next_offset >= s->file_length, s->callback_arg, s->length);
        s->callback = 0;
    }
}
