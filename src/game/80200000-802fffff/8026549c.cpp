/* 8026549c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026549c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030d168
   (the table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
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
};
/* text of the function before this one, pool offset 0x172 */
static const char *earlierText[1] = { "s_cache/" };
extern "C" void *CopyBytes(void *, const void *, u32);
/* a text; the characters live elsewhere */
struct UNI_STRING {
    char *text;
    UNI_STRING(const char *);
    ~UNI_STRING();
    char *c_str();
};
/* the block of memory through which a file is read */
struct FileBlock {
    int size;
    char *block;
    char *blockEnd;
    char *begin;
    char *end;
    char *at;
    u8 open;
    FileBlock() : size(0), end(0), open(0) {}
};
struct PackedFile : FileBlock {
    PackedFile() {}
    virtual ~PackedFile();
    virtual u8 Open(const char *name, int how);
    virtual void Close();
    virtual u8 IsOpen();
    virtual void v4();
    virtual u32 Fetch(void *to, u32 bytes);
    u8 Use(const char *name) { return Open(UNI_STRING(name).c_str(), 0); }
    u8 IsReady() { return IsOpen(); }
    u32 Length() const { return end - begin; }
    u32 Read(void *to, u32 bytes) {
        u32 done;
        if (at + bytes >= blockEnd) {
            done = blockEnd - at;
            CopyBytes(to, at, done);
            at += done;
            if (bytes != done) done += Fetch((char *)to + done, bytes - done);
        } else {
            CopyBytes(to, at, bytes);
            at += bytes;
            done = bytes;
        }
        return done;
    }
};
struct Sample { char name[8]; int id; };
struct SampleHeader { u32 version; char p4[0x4e - 4]; };
/* as stored in the file; the struct itself is two bytes longer */
enum { HEADER_BYTES = 0x4e };
struct Request { char p0[0x20]; };
extern "C" {
void Close__10PackedFileFv(PackedFile *);
void *fn_80268b30(u32, char *, const char *, int, int);
void fn_80268d78(void *);
void *fn_80268964(u32);
int MaxIntRef(const int *, const int *);
int fn_802d2168(const char *, const char *, int);
char *strncpy(char *, const char *, u32);
void DCFlushRange(void *, u32);
void Profiler_AramTransferStarted();
void ARQPostRequest(Request *, u32, u32, u32, void *, void *, u32, void (*)(u32));
void SPInitSoundTable(int, void *, int);
void fn_80265488(u32);
int fn_8026549c(const char *name, int unused);
}
struct S50;    /* one 0x50-byte header */
template <class T> struct Pool { T *alloc(const T &v); };    /* written out at 80265b3c */
extern char heap_8033e268[];
extern Sample sample_8044acc0[];
extern char sampleBanks_8044acac[];
extern int sda_m6208;
extern int sda_m6210;
extern volatile u8 sda_m620c; // VOLATILE-OK: set to 1 by the ARAM queue interrupt callback fn_80265488, polled at 0x8026597c; writer 0x80265488
static inline int LastOf(const char *s, char c) {
    int last = -1;
    for (const char *p = s; *p; p++) {
        if (*p == c) last = p - s;
    }
    return last;
}
static inline char *Append(char *to, const char *from) {
    while ((*to++ = *from++) != 0) ;
    return to - 1;
}
static inline void UseBackslashes(char *p) {
    char c;
    for (; (c = *p) != 0; p++) {
        if (c == '/') *p = '\\';
    }
}
/* loads a sample (its .spt header and .spd sound) into sound memory once; returns its number, 0 if it fails */
int fn_8026549c(const char *name, int unused) {
    char headerName[0x80];
    char soundName[0x80];
    SampleHeader header;
    Append(Append(headerName, name), ".spt");
    UseBackslashes(headerName);
    Append(Append(soundName, name), ".spd");
    UseBackslashes(soundName);
    int slash = LastOf(name, '/');
    int backslash = LastOf(name, '\\');
    const char *shortName = name + MaxIntRef(&slash, &backslash) + 1;
    for (int i = 0; i < sda_m6208; i++) {
        if (fn_802d2168(sample_8044acc0[i].name, shortName, 8) == 0) return sample_8044acc0[i].id;
    }
    PackedFile headerFile;
    headerFile.Use(headerName);
    if (!headerFile.IsReady()) return 0;
    if (headerFile.Length() != HEADER_BYTES) return 0;
    headerFile.Read(&header, HEADER_BYTES);
    Close__10PackedFileFv(&headerFile);
    PackedFile soundFile;
    soundFile.Use(soundName);
    if (!soundFile.IsReady()) return 0;
    if (header.version != 1) return 0;
    u32 size = (soundFile.Length() + 31) & ~31;
    void *sound = fn_80268b30(size, heap_8033e268, "gc_lg_snd_samples.cpp", 0xff, 0x20);
    if (!sound) return 0;
    u32 length = soundFile.Length();
    int read = soundFile.Read(sound, length);
    DCFlushRange(sound, soundFile.Length());
    void *place = fn_80268964(size);
    sda_m620c = 0;
    Profiler_AramTransferStarted();
    Request request;
    ARQPostRequest(&request, 0, 0, 1, sound, place, size, fn_80265488);
    while (!sda_m620c) {
    }
    fn_80268d78(sound);
    if (read < 0) return 0;
    int id = (int)((Pool<S50> *)sampleBanks_8044acac)->alloc((const S50 &)header);
    SPInitSoundTable(id, place, sda_m6210);
    strncpy(sample_8044acc0[sda_m6208].name, shortName, 8);
    sample_8044acc0[sda_m6208].id = id;
    sda_m6208++;
    return id;
}
