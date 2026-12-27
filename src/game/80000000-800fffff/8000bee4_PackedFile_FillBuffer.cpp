/* 8000bee4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PackedFile_FillBuffer; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
/* GC 8000b150 gets the FileRecord from 8000af3c. GC 8000b0e8 adds end - begin to +0x48, 8000bcac and 8000bee4 advance it by the read count and 8000c0b8 resets it to cur - base. PackedFile fields follow 8000c0b8. GC 8000b0e8 sets +0x50 from the pack entry offset. */
#include "match/ctx.h"

typedef unsigned int u32;
struct PackFile {
    char p0[4];
    char *begin;
    char *end;
    char *base;
    char p10[4];
    char *cur;
    char p18[4];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v3b();
    virtual int v4(char *, int);
    virtual void v5();
    virtual bool v6();
};
struct FileRecord {
    char p0[0x40];
    char *buffer;
    char p44[4];
    int streamOffset;
    PackFile *pack;
    int packOffset;
};
struct PackedFile {
    FileRecord *record;
    char *begin;
    char *end;
    char *base;    /* the place in memory that offset 0 of the file would have */
    char *limit;
    char *cur;
};
extern "C" int MinIntRef(const int *, const int *);
extern "C" int File_ReadUnaligned(char *, int, FileRecord *);
extern "C" void CopyBytes(char *, const char *, int);
extern "C" int sda_m7fe0 = 2048;
extern "C" int sda_m7fdc = 2048;
extern "C" bool FillBuffer__10PackedFileFv(PackedFile *file);
bool FillBuffer__10PackedFileFv(PackedFile *file) {
    u32 bytesRead;
    PackFile *pack = file->record->pack;
    if (pack) {
        bool ok;
        pack->cur = pack->base + (file->record->packOffset + (file->cur - file->base));
        if (pack->cur < pack->begin || pack->end <= pack->cur) ok = pack->v6();
        else ok = true;
        if (!ok) return false;
        {
            int remaining = file->limit - file->cur;
            u32 n;
            PackFile *source;
            char *buf;
            u32 want;
            want = MinIntRef(&remaining, &sda_m7fe0);
            source = file->record->pack;
            buf = file->record->buffer;
            if (source->cur + want >= source->end) {
                n = source->end - source->cur;
                CopyBytes(buf, source->cur, n);
                source->cur += n;
                if (want != n) n += source->v4(buf + n, want - n);
            } else {
                CopyBytes(buf, source->cur, want);
                source->cur += want;
                n = want;
            }
            bytesRead = n;
        }
    } else {
        int remaining = file->limit - file->cur;
        bytesRead = File_ReadUnaligned(file->record->buffer, MinIntRef(&remaining, &sda_m7fdc), file->record);
    }
    file->record->streamOffset += bytesRead;
    {
        int shift = file->cur - file->record->buffer;
        file->limit -= shift;
        file->base -= shift;
    }
    file->begin = file->cur = file->record->buffer;
    file->end = file->begin + bytesRead;
    return bytesRead != 0;
}
