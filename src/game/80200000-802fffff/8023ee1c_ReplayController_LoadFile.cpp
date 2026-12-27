/* 8023ee1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ReplayController_LoadFile */
//CPP
#include "match/ctx.h"

// Replay system: loads the replay file, then the optional validation file, through the buffered file class of 801adc34.
// Read32 / ReadHeader: same two helpers, with the same pointer local p for the last read, as in the exact 8003b414, 8003cc60 and
//   800d9728 (there the version or flags word is the return value; here both header words come back through pointers, as nb / nf there).
// Evidence for p: 0x8023ef30 sets r30 to the file address only for the second header read.
// Grey area: the Xbox version (0x107ef0) shows the two header reads as plain calls, so it neither shows nor excludes ReadHeader.
typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void *CopyBytes(void *, const void *, u32);
// The strings that come first in this unit's pool (DOL 0x8030af08 to 0x8030b1ce, in this order).
static const char *const pool[] = {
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
    "\nReplay system: starting replay\n\n",
    "\nReplay system: finished replay\n\n"
};
struct UNI_STRING {    // path wrapper: ctor 80007d68, dtor 80007fb4, c_str 80008ab0
    UNI_STRING(const char *);
    ~UNI_STRING();
    char *c_str();
    char *p;
};
struct FileBuf {
    int x0; char *lo; char *end; char *base; int x10; char *cur; u8 x18;
    FileBuf() { x0 = 0; x10 = 0; x18 = 0; }
};
struct PackedFile : FileBuf {    // vtable 803115f0, dtor 8000ba74
    PackedFile() {}
    ~PackedFile();
    virtual void v0();
    virtual u8 open(char *, int);
    virtual void v2();
    virtual u8 isOpen();
    virtual void v4();
    virtual void read(void *, u32);
    virtual u8 fill();
    virtual void refill();
    u8 Open(const char *name) { return open(UNI_STRING(name).c_str(), 0); }
    u8 IsOpen() { return isOpen(); }
    void Read(void *d, u32 n) {
        if (cur + n >= end) {
            u32 k = end - cur;
            CopyBytes(d, cur, k);
            cur += k;
            if (n != k) read((char *)d + k, n - k);
        } else {
            CopyBytes(d, cur, n);
            cur += n;
        }
    }
    void Rewind() {
        cur = base;
        if (cur < lo || end <= cur) refill();
    }
};
static inline u32 Read32(PackedFile *f) {
    u32 v;
    f->Read(&v, 4);
    return v;
}
static inline void ReadHeader(PackedFile *f, u32 *version, int *size) {
    PackedFile *p;
    u32 n;
    *version = Read32(f);
    p = f;
    p->Read(&n, 4);
    *size = n;
}
struct Replay { char p0[0xc]; int checkpoint; };
struct O {
    char p0[2];
    char path[0x100];
    char checkPath[0x100];
    u8 checking;
    char p203[0x210 - 0x203];
    char *buf;
    char p214[4];
    int size;
    char *checkBuf;
    char p220[4];
    int checkSize;
    Replay *replay;
};
struct D { char p0[0x1c]; int x1c; };
extern "C" void Debug_Printf(const char *, ...);
extern D D_803a7b14;

extern "C" u8 ReplayController_LoadFile(O *o) {
    {
        PackedFile f;
        f.Open(o->path);
        if (!f.IsOpen()) return 0;
        u32 version;
        int size;
        ReadHeader(&f, &version, &size);
        if (version != 1) {
            Debug_Printf("\nReplay system: current version is %d, file '%s' version is %d\n\n", 1, o->path, version);
            return 0;
        }
        f.Rewind();
        f.Read(o->buf, size);
        o->size = size;
        o->replay = (Replay *)o->buf;
        D_803a7b14.x1c = o->replay->checkpoint;
        Debug_Printf("\nReplay system: loaded replay from '%s' - checkpoint %d\n\n", o->path, D_803a7b14.x1c);
    }
    {
        PackedFile f;
        f.Open(o->checkPath);
        if (f.IsOpen()) {
            int size = Read32(&f);
            f.Read(o->checkBuf, size);
            o->checkSize = size;
            Debug_Printf("Replay system: loaded replay validation data from '%s'\n", o->checkPath);
        } else {
            Debug_Printf("Replay system: couldn't load replay validation data from '%s' - turning off replay checks\n", o->checkPath);
            o->checking = 0;
        }
    }
    return 1;
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[1] = {
    ".val",
};
