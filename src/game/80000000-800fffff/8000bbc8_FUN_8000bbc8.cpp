/* 8000bbc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Close__10PackedFileFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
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
/* an open pack file counts the files that are read from it */
struct PackFile {
    char p0[0x20];
    int users;
};
/* vtable 803115f0; layout as in exact 8000b0e8 */
struct PackedFile {
    FileRecord *record;
    char p4[0x1c - 0x4];
    virtual ~PackedFile();
    virtual u8 Open(const u16 *);
    virtual u8 Close();
};
extern "C" int fn_8029e790(FileRecord *);       /* closes the file */
extern "C" void fn_80268d78(void *);
u8 PackedFile::Close() {
    u8 ok = 1;
    if (record->pack) {
        record->pack->users--;
        record->pack = 0;
        record->handle = 0;
    } else if (record->handle) {
        u8 closed = fn_8029e790(record) != 0;
        record->handle = 0;
        ok = closed;
    }
    if (record->bufferSize > 0x800) {
        fn_80268d78(record->buffer);
        record->buffer = 0;
    }
    return ok;
}
