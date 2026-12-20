/* 8000ba54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__10PackedFileFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct FileRecord;
/* vtable 803115f0; layout as in exact 8000b0e8 */
struct FileState {
    FileRecord *record;
    char p4[0x10 - 0x4];
    char *limit;
    char p14[0x18 - 0x14];
    bool x18;
    FileState() {
        record = 0;
        limit = 0;
        x18 = false;
    }
};
struct PackedFile : FileState {
    PackedFile();
    virtual ~PackedFile();
};
PackedFile::PackedFile() {}
