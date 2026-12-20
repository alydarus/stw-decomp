/* 8000c0b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8000c0b8 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned int u32;
struct PackFile;
struct FileRecord {
    char p0[0x34];
    void *handle;
    char p38[0x3c - 0x38];
    int x3c;
    char *buffer;
    u32 bufferSize;
    int x48;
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
extern "C" int fn_8000c0b8(PackedFile *f) {
    int used = f->cur - f->base;
    f->record->x3c = used;
    f->record->x48 = used;
    f->limit = f->record->buffer + (f->limit - f->base) - used;
    f->base = f->record->buffer - used;
    f->begin = f->end = f->cur = f->record->buffer;
    return 1;
}
