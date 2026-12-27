/* 8000bcac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PackedFile_Read; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
/* GC 8000b150 gets the FileRecord from 8000af3c. GC 8000b0e8 adds end - begin to +0x48, 8000bcac and 8000bee4 advance it by the read count and 8000c0b8 resets it to cur - base. PackedFile fields follow 8000c0b8. GC 8000b0e8 sets +0x50 from the pack entry offset. */
#include "match/ctx.h"

typedef unsigned int u32;
struct FileRecord;
struct PackedFile {
    FileRecord *record;
    char *begin;
    char *end;
    char *base;    /* the place in memory that offset 0 of the file would have */
    char *limit;
    char *cur;
    char p18[4];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v3b();
    virtual int v4(char *, int);
    virtual bool v5();
    virtual bool v6();
};
struct FileRecord {
    char p0[0x40];
    char *buffer;
    char p44[4];
    int streamOffset;
    PackedFile *pack;
    int packOffset;
};
extern "C" u32 MinIntRef(const u32 *, const u32 *);
extern "C" u32 File_ReadUnaligned(char *, u32, FileRecord *);
extern "C" void CopyBytes(char *, const char *, u32);
extern "C" u32 Read__10PackedFileFPcUi(PackedFile *file, char *dst, u32 n);
u32 Read__10PackedFileFPcUi(PackedFile *file, char *dst, u32 n) {
    FileRecord *record;
    PackedFile *pack;
    u32 position;
    u32 length;
    u32 copied;
    PackedFile *source;
    u32 offset;
    u32 bytesRead;
    if (file->cur == file->end && n < 0x800) {
        u32 avail, want;
        avail = file->v5() ? file->end - file->cur : 0;
        want = n;
        bytesRead = MinIntRef(&want, &avail);
        CopyBytes(dst, file->begin, bytesRead);
        file->cur += bytesRead;
        return bytesRead;
    }
    {
        record = file->record;
        pack = record->pack;
        if (pack) {
            bool ok;
            pack->cur = pack->base + (record->packOffset + (file->cur - file->base));
            if (pack->cur < pack->begin || pack->end <= pack->cur) ok = pack->v6();
            else ok = true;
            if (!ok) return 0;
            {
                position = file->cur - file->base;
                length = file->limit - file->base;
                if (n > length - position) n = length - position;
            }
            {
                source = file->record->pack;
                if (source->cur + n >= source->end) {
                    copied = source->end - source->cur;
                    CopyBytes(dst, source->cur, copied);
                    source->cur += copied;
                    if (n != copied) copied += source->v4(dst + copied, n - copied);
                } else {
                    CopyBytes(dst, source->cur, n);
                    source->cur += n;
                    copied = n;
                }
                bytesRead = copied;
            }
        } else {
            bytesRead = File_ReadUnaligned(dst, n, record);
        }
    }
    {
        offset = bytesRead + (file->cur - file->base);
        file->limit = file->record->buffer + (file->limit - file->base) - offset;
        file->base = file->record->buffer - offset;
    }
    file->begin = file->end = file->cur = file->record->buffer;
    file->record->streamOffset += bytesRead;
    return bytesRead;
}
