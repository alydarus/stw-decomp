/* 8003b414 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Skeleton_LoadBns */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
#pragma exceptions off
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
typedef unsigned long size_t;
extern "C" void *CopyBytes(void *, const void *, u32);
/* Skeleton loader (.bns). Reader class and the ReadHeader shape (second read through its own file pointer, DOL 0x8003b554) come from the
   exact siblings 8003cc60 and 800d9728. Swaps mask before they shift, which keeps the DOL's plain stwbrx. String table = DOL pool 802dfea0. */
/* buffered file reader (vtable D_803115f0, destructor 8000ba74) */
struct FileBase {
    int x0;
    char *x4;
    char *end;
    char *xc;
    int x10;
    char *cur;
    u8 x18;
};
struct PackedFile : FileBase {
    PackedFile();
    ~PackedFile();
    virtual void v0();
    virtual u8 Open(char *name, int mode);
    virtual void v2();
    virtual u8 IsOpen();
    virtual void v4();
    virtual void ReadRaw(void *d, u32 n);
    virtual u8 Fill();
    int GetC() {
        if (cur == end && !Fill()) return -1;
        return *(u8 *)cur++;
    }
    void Read(void *d, u32 n) {
        if (cur + n >= end) {
            u32 k = end - cur;
            CopyBytes(d, cur, k);
            cur += k;
            if (n != k) ReadRaw((char *)d + k, n - k);
        } else {
            CopyBytes(d, cur, n);
            cur += n;
        }
    }
};
/* wide string: 80007d68 = construct from char string, 80008ab0 = data, 80007fb4 = destroy */
struct WStr { char *p; };
extern "C" {
void __ct__10UNI_STRINGFPCc(WStr *, const char *);
char *c_str__10UNI_STRINGFv(WStr *);
void __dt__10UNI_STRINGFv(WStr *, int);
}
struct V4 { f32 x, y, z, w; };
/* one body: rest position, parent, flag (constructor 8003b7d4) */
struct SkeletonBone { f32 x, y, z, w; int x10; u8 x14; SkeletonBone(); void SetPos(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; } };
struct Skeleton { SkeletonBone *bodies; int count; int refs; char pc[0x624 - 0xc]; u8 map[0x23]; };
struct Rec { f32 x, y, z; u32 parent; };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern "C" void PackedFile_ReadBoneRecord(PackedFile *, Rec *);
char D_80314788[] = "skeleton.cpp";
static const char *const pre_[] = {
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
"bns",
"GC_HW2_Release_Prefix.h"
};
static inline void OpenFile(PackedFile *f, const char *path) {
    WStr s;
    __ct__10UNI_STRINGFPCc(&s, path);
    f->Open(c_str__10UNI_STRINGFv(&s), 0);
    __dt__10UNI_STRINGFv(&s, -1);
}
static inline void SwapIn(u32 *p) { *p = ((*p & 0xff000000) >> 24) | ((*p & 0xff0000) >> 8) | ((*p & 0xff00) << 8) | ((*p & 0xff) << 24); }
static inline u32 Swap(u32 n) { return ((n & 0xff000000) >> 24) | ((n & 0xff0000) >> 8) | ((n & 0xff00) << 8) | ((n & 0xff) << 24); }
static inline u32 Read32(PackedFile *f) {
    u32 v;
    f->Read(&v, 4);
    return v;
}
/* file header: returns the version word, then the body count */
static inline u32 ReadHeader(PackedFile *f, int *count) {
    PackedFile *p;
    u32 n;
    u32 ver = Read32(f);
    p = f;
    p->Read(&n, 4);
    *count = Swap(n);
    return ver;
}
inline void *operator new[](size_t s) { return operator new(s, D_80314788, "GC_HW2_Release_Prefix.h", 0x38, 4); }
static inline char *copy(char *d, const char *s) { while ((*d++ = *s++) != 0) ; return d; }
extern "C" void Skeleton_LoadBns(Skeleton *o, char *name) {
    u8 i;
    for (i = 0; i < 0x23; i++) o->map[i] = i;
    char path[256];
    copy(copy(path, name) - 4, "bns");
    PackedFile file;
    OpenFile(&file, path);
    u32 ver = ReadHeader(&file, &o->count);
    o->bodies = new SkeletonBone[o->count];
    int j;
    for (j = 0; j < o->count; j++) {
        Rec r;
        PackedFile_ReadBoneRecord(&file, &r);
        SwapIn((u32 *)&r.x);
        SwapIn((u32 *)&r.y);
        SwapIn((u32 *)&r.z);
        SwapIn(&r.parent);
        o->bodies[j].x10 = r.parent;
        o->bodies[j].SetPos(r.x, r.y, r.z, 1.0f);
        o->bodies[j].x14 = 0;
    }
    if ((u8)ver > 0x31) {
        u32 c = (u8)file.GetC();
        file.Read(o->map, c);
    }
    o->bodies[0].x14 = 1;
    o->refs++;
    o->bodies[0].x10 = -1;
}
