/* textfile.h - the text-file reader F of 800f1ac4 load__1XFPCc (F(name, mode), ok(), eof(), read(&c)).
 * Constructor 8010059c (base part 8010069c, vtable 803115f0 at +0x1c), eof 80100584.
 * It is the PackedFile of 8000b0e8 / 8000bcac (same vtable): record, begin / end = the bytes in memory, base / limit = the whole
 * file on the same scale, cur = the read position; failed as in 8000c208. */
#ifndef MATCH_TEXTFILE_H
#define MATCH_TEXTFILE_H
typedef struct TextFile {
    s32 record;
    s32 begin;
    s32 end;
    s32 base;
    s32 limit;
    s32 cur;
    s8 failed;
    u8 x19[3];
    const void *vtbl;
} TextFile;
#endif
