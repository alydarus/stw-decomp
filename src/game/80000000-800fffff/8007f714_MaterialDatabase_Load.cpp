/* 8007f714 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MaterialDatabase_Load */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* PackedFile::IsOpen() is a non-virtual member over the virtual IsOpenV(); the DOL makes that call through the vtable on the local file
   (lwz r12, 0x14(r12) at 0x8007f798, bctrl at 0x8007f7a0), after buf = 0 is stored. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern "C" void *CopyBytes(void *, const void *, u32);
/* buffered file reader (vtable D_803115f0, destructor 8000ba74) */
struct FileBase {
    int x0;
    char *x4;
    char *end;
    char *xc;
    char *x10;
    char *cur;
    u8 x18;
    FileBase() { x0 = 0; x10 = 0; x18 = 0; }
};
struct PackedFile : FileBase {
    PackedFile() {}
    ~PackedFile();
    virtual void v0();
    virtual u8 Open(char *name, int mode);
    virtual void v2();
    virtual u8 IsOpenV();
    u8 IsOpen() { return IsOpenV(); }
    virtual void v4();
    virtual void ReadRaw(void *d, u32 n);
    virtual u8 Fill();
    virtual void Refill();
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
    u32 Size() { return x10 - xc; }
    void Rewind() {
        cur = xc;
        if (cur < x4 || end <= cur) Refill();
    }
};
/* wide string: 80007d68 = construct from char string, 80008ab0 = data, 80007fb4 = destroy */
struct WStr { char *p; };
extern "C" {
void __ct__10UNI_STRINGFPCc(WStr *, const char *);
char *c_str__10UNI_STRINGFv(WStr *);
void __dt__10UNI_STRINGFv(WStr *, int);
void Debug_Printf(const char *, ...);
}
typedef struct S20 { int a[8]; } S20;
typedef struct H4 { int x0; u32 x4; } H4;
typedef struct H { int x0; H4 *x4; S20 *x8; } H;
extern "C" {
void *Memory_Alloc(u32, char *, const char *, int, int);
void Memory_Free(void *);
void Loading_SetMarker_stub(int);
void MaterialDatabase_load_layers(u8 **);
void OSCheckActiveThreads(void);
void MaterialDatabase_LoadGeometry(u8 **);
void MaterialDatabase_LoadMaterials(u8 **);
int MaxIntRef(int *, int *);
void TextureSet_Load(char *, H **);
void GXLoadTexObj(S20 *, int);
char *strstr(const char *, const char *);
void TextureSets_SetClampWrap(void);
}
extern char D_80318028[];
extern u8 D_803671c4[];
extern S20 D_803669c4[];
int sda_m7430;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f37e8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f395a */
static const char *earlierText[4] = {
    "gc_material_database.cpp",
    "cloud",
    "textures.tpl",
    "fe_",
};
static inline u16 rd16(u8 *q) {
    u16 v = *(u16 *)q;
    return (u16)(((v << 8) & 0xff00) | ((v >> 8) & 0xff));
}
static inline int rfind(char *s, char c) {
    int k = -1;
    char *p;
    for (p = s; *p; p++) if (*p == c) k = p - s;
    return k;
}
static inline void scpy(char *d, const char *s) {
    while ((*d++ = *s++) != 0);
}
static inline void OpenFile(PackedFile *f, const char *path) {
    WStr s;
    __ct__10UNI_STRINGFPCc(&s, path);
    f->Open(c_str__10UNI_STRINGFv(&s), 0);
    __dt__10UNI_STRINGFv(&s, -1);
}
extern "C" int MaterialDatabase_Load(void *self, char *name) {
    char path[0x200];
    u8 *buf;
    H *h;
    int a;
    int b;
    u8 *p;
    Loading_SetMarker_stub(0x6060);
    PackedFile f;
    OpenFile(&f, name);
    buf = 0;
    if (f.IsOpen()) {
        p = (u8 *)Memory_Alloc(f.Size(), D_80318028, "gc_material_database.cpp", 0x416, 0x20);
        buf = p;
        f.Read(p, f.Size());
    }
    if (!buf) {
        MaterialDatabase_load_layers(&buf);
        return 0;
    }
    OSCheckActiveThreads();
    MaterialDatabase_LoadGeometry(&buf);
    MaterialDatabase_load_layers(&buf);
    {
        u8 *q;
        u16 n;
        u32 i;
        n = rd16(buf);
        q = buf + 2;
        for (i = 0; i < n; i++) D_803671c4[i] = *q++ != 0;
        buf = q;
    }
    MaterialDatabase_LoadMaterials(&buf);
    OSCheckActiveThreads();
    scpy(path, name);
    a = rfind(path, '\\');
    b = rfind(path, '/');
    {
        int k = MaxIntRef(&a, &b);
        if (k != -1) scpy(path + k + 1, "textures.tpl");
    }
    h = 0;
    TextureSet_Load(path, &h);
    {
        H4 *c = h->x4;
        u32 i;
        for (i = 0; i < c->x4; i++) D_803669c4[sda_m7430++] = h->x8[i];
    }
    GXLoadTexObj(&D_803669c4[0], 0);
    GXLoadTexObj(&D_803669c4[1], 1);
    GXLoadTexObj(&D_803669c4[2], 2);
    GXLoadTexObj(&D_803669c4[3], 3);
    Loading_SetMarker_stub(0x6060);
    Memory_Free(p);
    Loading_SetMarker_stub(0x8000);
    Loading_SetMarker_stub(0x8000);
    if (strstr(name, "fe_")) TextureSets_SetClampWrap();
    return 0;
}
