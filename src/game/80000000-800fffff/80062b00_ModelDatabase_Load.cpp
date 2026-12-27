/* 80062b00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ModelDatabase_Load */
//CPP
#include "match/ctx.h"

/* Model database loader. Helpers as in the exact siblings 8006199c, 800614dc, 80061e04 (Sw masks before it shifts = plain stwbrx in the DOL). */
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
struct PackedFile {
    PackedFile();
    ~PackedFile();
    void Close();
    int x0; char *lo; char *end; char *base; int x10; char *pos; int x18;
    virtual void v8();
    virtual u8 open(char *, int);
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void fill(void *, u32);
    virtual void v20();
    virtual void refill();
};
struct UNI_STRING { UNI_STRING(const char *); ~UNI_STRING(); char *c_str(); void *buffer; };
struct SA { char **p; };
struct M {
    char *staticGeometry;    /* root node (80063398) */
    char *geometryFile;      /* MODELS.AAB in memory */
    u32 *spriteMaterials;
    char pc[0x18 - 0xc];
    char staticModels[0x170 - 0x18];
    char flipbooks[0x10];
    char rigidBodies[0x18];
    char instancedGeometry[4];
};
extern "C" {
extern char D_80316cb0[];
extern char D_80361984[];
extern char D_803d843c[];
extern char D_80365d8c[];
extern char D_8038b774[];
extern char D_802ec9e0[];
extern char *D_8031bc8c[];
extern int D_80361bf8[];
extern const u32 sda2_m7258;
u32 sda_m7f34 = 16;
u32 sda_m7f30 = 16;
extern char sda_m75a0[8];
extern SA sda_m7598;
extern char sda_m7590[8];
extern char *Sections_GetCurrent(char *);
extern char *strcat(char *, const char *);
extern char *strcpy(char *, const char *);
extern u32 strlen(const char *);
extern int sprintf(char *, const char *, ...);
extern void CopyBytes(void *, void *, u32);
extern char *Memory_Alloc(u32, char *, char *, int, int);
extern void Mark__7LoadLogFPCc(char *, char *);
extern s8 Renderer_LoadMaterials(char *, char *, char *, char *, int);
extern void ModelDatabase_LoadStaticModels(void *, int);
extern void PtrArray_Alloc_active_characters(u32 **, u32, char *);
extern void SpriteManager_Init(char *);
extern void ModelDatabase_LoadFlipbooks(void *);
extern void ModelDatabase_LoadRigidBodies(void *);
extern void ModelDatabase_LoadInstancedGeometry(void *);
extern void PoseCache_array_alloc(void *, u32, char *);
extern void NameArray_Alloc(void *, u32, char *);
extern void EntityPointerArray_Alloc(void *, u32, char *);
extern void StaticGeometryNode_Relocate(M *, char *, char *);
extern void MaterialDatabase_FreeLoadBuffer(M *);
}
/* unit .rodata ahead of this function's own names: grey table (DOL 802ec908) and the file names of the sibling loaders (802ec980..802ec9bb) */
struct Colour { u8 r, g, b, a; };
extern const Colour kGreys[30];
const Colour kGreys[30] = {
    {0x10, 0x10, 0x10, 0xff}, {0x20, 0x20, 0x20, 0xff}, {0x30, 0x30, 0x30, 0xff}, {0x40, 0x40, 0x40, 0xff}, {0x50, 0x50, 0x50, 0xff},
    {0x60, 0x60, 0x60, 0xff}, {0x70, 0x70, 0x70, 0xff}, {0x80, 0x80, 0x80, 0xff}, {0x90, 0x90, 0x90, 0xff}, {0xa0, 0xa0, 0xa0, 0xff},
    {0xb0, 0xb0, 0xb0, 0xff}, {0xc0, 0xc0, 0xc0, 0xff}, {0xd0, 0xd0, 0xd0, 0xff}, {0xe0, 0xe0, 0xe0, 0xff}, {0xf0, 0xf0, 0xf0, 0xff},
    {0x10, 0x10, 0x10, 0x00}, {0x20, 0x20, 0x20, 0x00}, {0x30, 0x30, 0x30, 0x00}, {0x40, 0x40, 0x40, 0x00}, {0x50, 0x50, 0x50, 0x00},
    {0x60, 0x60, 0x60, 0x00}, {0x70, 0x70, 0x70, 0x00}, {0x80, 0x80, 0x80, 0x00}, {0x90, 0x90, 0x90, 0x00}, {0xa0, 0xa0, 0xa0, 0x00},
    {0xb0, 0xb0, 0xb0, 0x00}, {0xc0, 0xc0, 0xc0, 0x00}, {0xd0, 0xd0, 0xd0, 0x00}, {0xe0, 0xe0, 0xe0, 0x00}, {0xf0, 0xf0, 0xf0, 0x00}
};
extern const char kModelFiles[5][12];
const char kModelFiles[5][12] = {"\\MODELS.FLP", "\\MODELS.MVR", "\\MODELS.INS", "\\MODELS.BIN", "\\MODELS.LAN"};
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
static inline u8 vopen(PackedFile *s, char *n) { return s->open(n, 0); }
static inline void vrefill(PackedFile *s) { s->refill(); }
static inline u32 Sw(u32 x) { return ((x & 0xff000000) >> 24) | ((x & 0xff0000) >> 8) | ((x & 0xff00) << 8) | ((x & 0xff) << 24); }
static inline u32 roundup(u32 x) {
    u32 r = x % sda2_m7258;
    if (r == 0) return x;
    return x + (sda2_m7258 - r);
}
static inline u32 Read32(PackedFile *s) {
    u32 v;
    rd(s, &v, 4);
    return v;
}
static inline char *align(char *x) {
    u32 r = (u32)x % sda2_m7258;
    if (r == 0) return x;
    x += sda2_m7258 - r;
    return x;
}
extern "C" void ModelDatabase_Load(M *m) {
    char name[0x100];
    char path[0x100];
    char txt[0x100];
    char *p;
    u32 n;
    int materialBase;
    u8 ok;
    if (Sections_GetCurrent(D_80361984)) scpy(name, Sections_GetCurrent(D_80361984) + 0x24);
    else scpy(name, &D_802ec9e0[0x1ab]);    /* "" */
    strcat(name, &D_802ec9e0[0x1ac]);    /* "WORLD" */
    {
        char e1[12] = "\\MODELS.AAB";
        strcpy(path, name);
        strcat(path, e1);
    }
    PackedFile f1;
    {
        UNI_STRING s(path);
        ok = vopen(&f1, s.c_str());
    }
    if (!ok) return;
    n = Read32(&f1);
    n = ((n & 0xff) << 24) | ((n & 0xff00) << 8) | ((n & 0xff0000) >> 8) | ((n & 0xff000000) >> 24);
    f1.pos = f1.base;
    if (f1.pos < f1.lo || f1.end <= f1.pos) vrefill(&f1);
    m->geometryFile = Memory_Alloc(n + 0x10, D_80316cb0, &D_802ec9e0[0x264], 0x38, 4);    /* "GC_HW2_Release_Prefix.h" */
    {
        void *mem = align(m->geometryFile);
        p = (char *)mem;
        rd(&f1, mem, n);
    }
    for (u32 *w = (u32 *)p; w < (u32 *)(p + n); w++) *w = Sw(*w);
    f1.Close();
    Mark__7LoadLogFPCc(D_803d843c, &D_802ec9e0[0x2ad]);    /* "after loading MODELS.AAB" */
    {
        char e2[12] = "\\MODELS.MTL";
        strcpy(path, name);
        strcat(path, e2);
    }
    sprintf(txt, &D_802ec9e0[0x2c6], D_8031bc8c[D_80361bf8[0]]);    /* "DATA\TEXT\%s" */
    materialBase = Renderer_LoadMaterials(D_80365d8c, path, name, txt, 0);
    Mark__7LoadLogFPCc(D_803d843c, &D_802ec9e0[0x2d3]);    /* "after loading MODELS.MTL" */
    ModelDatabase_LoadStaticModels(m->staticModels, materialBase);
    Mark__7LoadLogFPCc(D_803d843c, &D_802ec9e0[0x2ec]);    /* "after loading MODELS.BIN" */
    {
        char e3[12] = "\\MODELS.STL";
        strcpy(path, name);
        strcat(path, e3);
    }
    PackedFile f2;
    {
        UNI_STRING s(path);
        ok = vopen(&f2, s.c_str());
    }
    if (!ok) return;
    Read32(&f2);
    u32 n2 = Read32(&f2);
    n2 = ((n2 & 0xff) << 24) | ((n2 & 0xff00) << 8) | ((n2 & 0xff0000) >> 8) | ((n2 & 0xff000000) >> 24);
    PtrArray_Alloc_active_characters(&m->spriteMaterials, n2, &D_802ec9e0[0x305]);    /* "sprite material indices" */
    for (u32 i = 0; i < n2; i++) {
        u32 &x = m->spriteMaterials[i];
        x = Read32(&f2);
        m->spriteMaterials[i] = Sw(m->spriteMaterials[i]);
    }
    f2.Close();
    Mark__7LoadLogFPCc(D_803d843c, &D_802ec9e0[0x31d]);    /* "after loading MODELS.STL" */
    SpriteManager_Init(D_8038b774);
    ModelDatabase_LoadFlipbooks(m->flipbooks);
    ModelDatabase_LoadRigidBodies(m->rigidBodies);
    ModelDatabase_LoadInstancedGeometry(m->instancedGeometry);
    m->staticGeometry = p + ((u32 *)p)[3];
    u32 n3 = *(u32 *)&p[roundup(sda_m7f34)];
    PoseCache_array_alloc(sda_m75a0, n3, &D_802ec9e0[0x336]);    /* "static geometry master settings" */
    NameArray_Alloc(&sda_m7598, n3, &D_802ec9e0[0x356]);    /* "static geometry master names" */
    EntityPointerArray_Alloc(sda_m7590, n3, &D_802ec9e0[0x373]);    /* "static geometry master entities" */
    {
        u32 o = roundup(sda_m7f30);
        char *q = p + o + 4;
        for (u32 j = 0; j < n3; j++) {
            char *t;
            sda_m7598.p[j] = q;
            t = q;
            do {
                if (!((u32)t & 3)) *(u32 *)t = Sw(*(u32 *)t);
            } while (*t++);
            q += strlen(q) + 1;
        }
    }
    StaticGeometryNode_Relocate(m, m->staticGeometry, p);
    MaterialDatabase_FreeLoadBuffer(m);
}
