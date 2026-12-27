/* 8000c0b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PackedFile_Flush; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
/* GC 8000b150 gets the FileRecord from 8000af3c. GC 8000b0e8 adds end - begin to +0x48, 8000bcac and 8000bee4 advance it by the read count and 8000c0b8 resets it to cur - base. GC 8000a61c passes +0x3c to 80006b84 as the DVDReadAsyncPrio offset. */
/* GC 8000c0e4..8000c100 rebases limit and base without a bounds check.
   The logical base (buffer minus used at 8000c0fc) can precede the allocation. */
#include "match/ctx.h"

typedef unsigned int u32;
struct PackFile;
struct FileRecord {
    char p0[0x34];
    void *handle;
    char p38[0x3c - 0x38];
    int dvdOffset;
    char *buffer;
    u32 bufferSize;
    int streamOffset;
    PackFile *pack;
};
/* vtable 803115f0; layout as in exact 8000b0e8 */
struct PackedFile {
    FileRecord *record;
    char *begin;
    char *end;
    char *base;
    char *limit;
    char *cur;
};
/* the buffer is empty again: base and limit are moved back by the part already used */
extern "C" int Flush__10PackedFileFv(PackedFile *f) {
    int used = f->cur - f->base;
    f->record->dvdOffset = used;
    f->record->streamOffset = used;
    f->limit = f->record->buffer + (f->limit - f->base) - used;
    f->base = f->record->buffer - used;
    f->begin = f->end = f->cur = f->record->buffer;
    return 1;
}
