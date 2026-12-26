/* 80062420 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ModelDatabase_LoadStaticModels */
/* Field names: level goes to sda_m7508, the number of the level (800db568) */
//CPP
#include "match/ctx.h"
#include "match/level.h"

/* Loads the static models (model_database.cpp): the ground patches MODELS.LAN, then MODELS.BIN with its header, the mesh
   records and the mesh data. Classes and helpers as in the exact siblings 8006199c, 800614dc, 80061e04 and 80062b00. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
struct PackedFile {
    PackedFile();
    ~PackedFile();
    void Close();
    int x0; char *lo; char *end; char *base; char *x10; char *pos; int x18;
    virtual void v8();
    virtual u8 open(char *, int);
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void fill(void *, u32);
    virtual void v20();
    virtual void refill();
    u32 Size() { return x10 - base; }
    u32 Tell() { return pos - base; }
    void Seek(u32 at) {
        pos = base + at;
        if (pos < lo || end <= pos) refill();
    }
};
struct UNI_STRING { UNI_STRING(const char *); ~UNI_STRING(); char *c_str(); void *buffer; };
struct Mesh { char p[0xc]; };
struct Header { u32 size, x4, count, special, level; };
struct Record { u32 x0, x4; s16 slot; u16 xa; u32 xc; };
struct ModelDatabase { Mesh *mesh; u32 count; Mesh *special; Mesh *slot[0x52]; char *data; };
extern "C" {
extern char D_80361984[];
extern char D_80316cb0[];
extern char D_803d843c[];
extern const u32 sda2_m7254;
extern const u32 sda2_m7258;
extern u32 sda_m7f38;
extern u32 sda_m7508;
extern Level *Sections_GetCurrent(char *);
extern char *strcat(char *, const char *);
extern char *strcpy(char *, const char *);
extern int sprintf(char *, const char *, ...);
extern void CopyBytes(void *, void *, u32);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void Memory_Free(void *);
extern void TerrainPatches_Init(char *);
extern void StaticModelArray_Alloc(ModelDatabase *, u32, const char *);
extern void StaticModel_BuildDisplayList(Mesh *, char *, int, Record *);
extern void Mark__7LoadLogFPCc(char *, const char *);
void ModelDatabase_LoadStaticModels(ModelDatabase *m, int materialBase);
}
inline void *operator new[](unsigned long n) { return Memory_Alloc(n, D_80316cb0, "GC_HW2_Release_Prefix.h", 0x38, 4); }
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802ec9e0
   (a copy of the pointer table that survived: 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802ecb52 */
static const char *earlierText[11] = {
    "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
    "",
    "WORLD",
    "model_database.cpp",
    "flipbooks",
    "Flipbooks: %d Thinkers: %d\n",
    "thinking flipbooks",
    "instanced geometry master names",
    "instanced geometry master entities",
    "instanced geometry master settings",
    "GC_HW2_Release_Prefix.h",
};
static inline void scpy(char *d, const char *s) {
    while ((*d++ = *s++) != 0) {}
}
static inline void rd(PackedFile *s, void *dst, u32 n) {
    if (s->pos + n >= s->end) {
        u32 k = s->end - s->pos;
        CopyBytes(dst, s->pos, k);
        s->pos += k;
        if (n != k) s->fill((char *)dst + k, n - k);
    } else {
        CopyBytes(dst, s->pos, n);
        s->pos += n;
    }
}
static inline u32 Sw(u32 x) { return ((x & 0xff000000) >> 24) | ((x & 0xff0000) >> 8) | ((x & 0xff00) << 8) | ((x & 0xff) << 24); }
static inline u16 Sh(u16 x) { return (x & 0xff) << 8 | (x >> 8 & 0xff); }
static inline u32 roundup(u32 x, u32 a) {
    u32 r = x % a;
    if (r == 0) return x;
    return x + (a - r);
}
static inline char *align(char *x, u32 a) {
    u32 r = (u32)x % a;
    if (r == 0) return x;
    x += a - r;
    return x;
}
static inline u8 OpenFile(PackedFile *s, char *name) { UNI_STRING nm(name); return s->open(nm.c_str(), 0); }

void ModelDatabase_LoadStaticModels(ModelDatabase *m, int materialBase)
{
    char path[0x100];
    char name[0x100];
    char full[0x100];
    if (Sections_GetCurrent(D_80361984)) scpy(name, Sections_GetCurrent(D_80361984)->path);
    else scpy(name, "");
    strcat(name, "WORLD");
    char binFile[] = "\\MODELS.BIN";
    strcpy(path, name);
    strcat(path, binFile);
    for (int i = 0; i < 0x52; i++) m->slot[i] = 0;
    char lanFile[] = "\\MODELS.LAN";
    sprintf(full, "%s%s", name, lanFile);
    PackedFile terrainFile;
    if (!OpenFile(&terrainFile, full)) return;
    char *terrainBuffer = (char *)Memory_Alloc(terrainFile.Size(), D_80316cb0, "model_database.cpp", 0x248, 0x20);
    rd(&terrainFile, terrainBuffer, terrainFile.Size());
    TerrainPatches_Init(terrainBuffer + 4);
    terrainFile.Close();
    PackedFile st;
    if (!OpenFile(&st, path)) return;
    char *headerMem = new char[sizeof(Header) + 0x40];
    Header *h = (Header *)align(headerMem, sda2_m7254);
    rd(&st, h, sizeof(Header));
    h->x4 = Sw(h->x4);
    h->size = Sw(h->size);
    h->count = Sw(h->count);
    h->special = Sw(h->special);
    h->level = Sw(h->level);
    st.Seek(roundup(sda_m7f38, sda2_m7258));
    u32 size = h->count * sizeof(Record);
    char *recordMem = new char[size + 0x40];
    Record *records = (Record *)align(recordMem, sda2_m7254);
    rd(&st, records, size);
    u32 start = st.Tell();
    size = h->size - start;
    m->data = new char[size + 0x40];
    char *data = align(m->data, sda2_m7254);
    rd(&st, data, size);
    st.Close();
    sda_m7508 = h->level;
    StaticModelArray_Alloc(m, h->count, "static models");
    u32 n = m->count;
    data -= start;
    Record *r = records;
    for (u32 i = 0; i < n; i++, r++) {
        r->x0 = Sw(r->x0);
        r->x4 = Sw(r->x4);
        r->xa = Sh(r->xa);
        *(u16 *)&r->slot = Sh(*(u16 *)&r->slot);
        StaticModel_BuildDisplayList(&m->mesh[i], data, materialBase, r);
        if (r->slot >= 0) m->slot[r->slot] = &m->mesh[i];
    }
    Memory_Free(m->data);
    if (h->special != 0xffffffff) m->special = &m->mesh[h->special];
    Memory_Free(headerMem);
    Memory_Free(recordMem);
    Memory_Free(terrainBuffer);
    Mark__7LoadLogFPCc(D_803d843c, "after initialising all models");
}
