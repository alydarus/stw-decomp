/* 80062b00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80062b00; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Fields: unit model_database.cpp; reads MODELS.AAB, .MTL, .BIN and .STL and calls the loaders of all other parts on the object 80359ce0. */
//CPP
#include "match/ctx.h"

/* Model database loader. Helpers as in the exact siblings 8006199c, 800614dc, 80061e04 (Sw masks before it shifts = plain stwbrx in the DOL). */

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
struct Level { char p0[0x24]; char name[1]; };
struct St {
    St();
    ~St();
    void close();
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
struct Str { Str(char *); ~Str(); char *c_str(); int x0; };
/* MODELS.AAB: root offset in word 3, then a separately aligned master table.
   The count sizes all three static geometry arrays below. */
struct AabHeader { u32 size; u32 x4, x8; u32 rootOffset; };
struct MasterTable { u32 count; char names[1]; };
struct SA { char **p; };
struct ModelDatabase {
    char *staticGeometry;           /* root node inside levelFile */
    char *levelFile;                /* MODELS.AAB */
    u32 *spriteMaterialIndices;     /* MODELS.STL */
    char pc[0x18 - 0xc];
    char staticModels[0x170 - 0x18];    /* 80062420 */
    char flipbooks[0x10];           /* 800614dc */
    char mvrPart[0x18];             /* 8006199c */
    char instancedGeometry[4];      /* 80061e04 */
};
/* External string pool at 802ec9e0. Each field includes its terminator. */
struct ModelDatabaseText {
    char p0[0x1ab];
    char empty[1];
    char world[6];
    char p1b2[0xb2];
    char prefix[24];
    char p27c[0x31];
    char loadedAab[25];
    char textPath[13];
    char loadedMtl[25];
    char loadedBin[25];
    char spriteMaterialIndices[24];
    char loadedStl[25];
    char staticSettings[32];
    char staticNames[29];
    char staticEntities[32];
};
extern "C" {
extern ModelDatabaseText D_802ec9e0;
extern char D_80316cb0[];
extern char D_80361984[];
extern char D_803d843c[];
extern char D_80365d8c[];
extern char D_8038b774[];
extern char *D_8031bc8c[];
extern int D_80361bf8[];
extern const u32 sda2_m7258;
extern u32 sda_m7f34;
extern u32 sda_m7f30;
extern char sda_m75a0[8];
extern SA sda_m7598;
extern char sda_m7590[8];
extern Level *fn_80075154(char *);
extern char *fn_802cd2a4(char *, const char *);
extern char *fn_802cd314(char *, const char *);
extern u32 fn_802cd3cc(const char *);
extern int fn_802c9f14(char *, const char *, ...);
extern void CopyBytes(void *, void *, u32);
extern char *fn_80268b30(u32, char *, char *, int, int);
extern void fn_80205df0(char *, char *);
extern s8 fn_8007fba0(char *, char *, char *, char *, int);
extern void StaticModels_Load(void *, int);
extern void fn_8005dd10(u32 **, u32, char *);
extern void fn_800a90cc(char *);
extern void Flipbooks_Load(void *);
extern void ModelDatabase_LoadMvr(void *);
extern void InstancedGeometry_Load(void *);
extern void fn_8003c820(void *, u32, char *);
extern void fn_80063e28(void *, u32, char *);
extern void fn_80063d8c(void *, u32, char *);
extern void StaticGeometryNode_Relocate(ModelDatabase *, char *, char *);
extern void fn_80080d58(ModelDatabase *);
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
static inline void rd(St *s, void *dst, u32 n) {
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
static inline u8 vopen(St *s, char *n) { return s->open(n, 0); }
static inline void vrefill(St *s) { s->refill(); }
static inline u32 Sw(u32 x) { return ((x & 0xff000000) >> 24) | ((x & 0xff0000) >> 8) | ((x & 0xff00) << 8) | ((x & 0xff) << 24); }
static inline u32 roundup(u32 x) {
    u32 r = x % sda2_m7258;
    if (r == 0) return x;
    return x + (sda2_m7258 - r);
}
static inline u32 Read32(St *s) {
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
extern "C" void fn_80062b00(ModelDatabase *m) {
    char name[0x100];
    char path[0x100];
    char txt[0x100];
    char *p;
    u32 n;
    int lang;
    u8 ok;
    if (fn_80075154(D_80361984)) scpy(name, fn_80075154(D_80361984)->name);
    else scpy(name, D_802ec9e0.empty);
    fn_802cd2a4(name, D_802ec9e0.world);
    {
        char e1[12] = "\\MODELS.AAB";
        fn_802cd314(path, name);
        fn_802cd2a4(path, e1);
    }
    St f1;
    {
        Str s(path);
        ok = vopen(&f1, s.c_str());
    }
    if (!ok) return;
    n = Read32(&f1);
    n = ((n & 0xff) << 24) | ((n & 0xff00) << 8) | ((n & 0xff0000) >> 8) | ((n & 0xff000000) >> 24);
    f1.pos = f1.base;
    if (f1.pos < f1.lo || f1.end <= f1.pos) vrefill(&f1);
    m->levelFile = fn_80268b30(n + 0x10, D_80316cb0, D_802ec9e0.prefix, 0x38, 4);
    {
        void *mem = align(m->levelFile);
        p = (char *)mem;
        rd(&f1, mem, n);
    }
    for (u32 *w = (u32 *)p; w < (u32 *)(p + n); w++) *w = Sw(*w);
    f1.close();
    fn_80205df0(D_803d843c, D_802ec9e0.loadedAab);
    {
        char e2[12] = "\\MODELS.MTL";
        fn_802cd314(path, name);
        fn_802cd2a4(path, e2);
    }
    fn_802c9f14(txt, D_802ec9e0.textPath, D_8031bc8c[D_80361bf8[0]]);
    lang = fn_8007fba0(D_80365d8c, path, name, txt, 0);
    fn_80205df0(D_803d843c, D_802ec9e0.loadedMtl);
    StaticModels_Load(m->staticModels, lang);
    fn_80205df0(D_803d843c, D_802ec9e0.loadedBin);
    {
        char e3[12] = "\\MODELS.STL";
        fn_802cd314(path, name);
        fn_802cd2a4(path, e3);
    }
    St f2;
    {
        Str s(path);
        ok = vopen(&f2, s.c_str());
    }
    if (!ok) return;
    Read32(&f2);
    u32 n2 = Read32(&f2);
    n2 = ((n2 & 0xff) << 24) | ((n2 & 0xff00) << 8) | ((n2 & 0xff0000) >> 8) | ((n2 & 0xff000000) >> 24);
    fn_8005dd10(&m->spriteMaterialIndices, n2, D_802ec9e0.spriteMaterialIndices);
    for (u32 i = 0; i < n2; i++) {
        u32 &x = m->spriteMaterialIndices[i];
        x = Read32(&f2);
        m->spriteMaterialIndices[i] = Sw(m->spriteMaterialIndices[i]);
    }
    f2.close();
    fn_80205df0(D_803d843c, D_802ec9e0.loadedStl);
    fn_800a90cc(D_8038b774);
    Flipbooks_Load(m->flipbooks);
    ModelDatabase_LoadMvr(m->mvrPart);
    InstancedGeometry_Load(m->instancedGeometry);
    m->staticGeometry = p + ((AabHeader *)p)->rootOffset;
    MasterTable *masters = (MasterTable *)(p + roundup(sda_m7f34));
    u32 n3 = masters->count;
    fn_8003c820(sda_m75a0, n3, D_802ec9e0.staticSettings);
    fn_80063e28(&sda_m7598, n3, D_802ec9e0.staticNames);
    fn_80063d8c(sda_m7590, n3, D_802ec9e0.staticEntities);
    {
        u32 o = roundup(sda_m7f30);
        char *q = ((MasterTable *)(p + o))->names;
        for (u32 j = 0; j < n3; j++) {
            char *t;
            sda_m7598.p[j] = q;
            t = q;
            do {
                if (!((u32)t & 3)) *(u32 *)t = Sw(*(u32 *)t);
            } while (*t++);
            q += fn_802cd3cc(q) + 1;
        }
    }
    StaticGeometryNode_Relocate(m, m->staticGeometry, p);
    fn_80080d58(m);
}
