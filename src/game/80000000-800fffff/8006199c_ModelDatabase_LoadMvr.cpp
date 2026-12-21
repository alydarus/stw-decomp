/* ModelDatabase_LoadMvr @ 8006199c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006199c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: reads "\MODELS.MVR" (0x802ec98c); file name model_database.cpp in its allocation; called by the loader 80062b00 on part +0x180 of the database. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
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
typedef struct Ext { int a, b, c; } Ext;
typedef struct P2 { int a, b; } P2;
/* one entry of the "static models" array (80062420) */
typedef struct StaticModel { P2 head; void *vtable; } StaticModel;
typedef struct Entry_800640a4 { P2 model; char p8[0x54 - 8]; } Entry_800640a4;
/* the table that 800da324 uses for the rigid bodies of the level */
typedef struct RigidBodyEntry { char *name; StaticModel *model; int modelIndex; int xc; } RigidBodyEntry;
typedef struct RigidBodyRecord { char name[0x100]; u32 modelIndex, x104; } RigidBodyRecord;
/* part +0x180 of the database */
typedef struct MvrPart { Entry_800640a4 *entries; char p4[4]; u32 entryCount; RigidBodyEntry *rigidBodies; char p10[4]; u32 rigidBodyCount; } MvrPart;
typedef struct ModelDatabase { char p0[0x18]; StaticModel *staticModels; } ModelDatabase;
/* External string pool at 802ec9e0. Each field includes its terminator. */
struct ModelDatabaseText {
    char p0[0x1ab];
    char empty[1];
    char world[6];
    char sourceFile[19];
};
extern "C" {
extern ModelDatabaseText D_802ec9e0;
extern char D_80361984[];
extern Ext D_802ec98c;
extern char D_80316cb0[];
extern ModelDatabase D_80359ce0;
extern const u32 sda2_m7258;
extern u32 sda_m7f40;
extern u32 sda_m7f3c;
extern Level *fn_80075154(char *);
extern char *fn_802cd2a4(char *, const char *);
extern char *fn_802cd314(char *, const char *);
extern void CopyBytes(void *, void *, u32);
extern char *fn_80268b30(u32, char *, char *, int, int);
extern void fn_80268d78(void *);
extern void fn_80063b68(MvrPart *, u32, char *);
extern void RigidBodyEntryArray_Alloc(RigidBodyEntry **, u32, char *);
extern void RigidBodyEntry_Init(RigidBodyEntry *, char *, StaticModel *, u32, u32);
}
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
static inline u32 Sw(u32 x) { return (x >> 24) | ((x >> 8) & 0xff00) | ((x << 8) & 0xff0000) | (x << 24); }
static inline u32 bswap(u32 x) {
    return (x << 24) | ((x << 8) & 0xff0000) | ((x >> 8) & 0xff00) | (x >> 24);
}
static inline u32 rd32(St *s) {
    u32 v;
    rd(s, &v, 4);
    return (v >> 24) | (((v >> 8) & 0xff00) | ((v << 24) | ((v << 8) & 0xff0000)));
}
static inline u32 roundup(u32 x);
static inline u32 roundup(u32 x) {
    u32 r = x % sda2_m7258;
    if (r == 0) return x;
    return x + (sda2_m7258 - r);
}
static inline char *adv(char *p, u32 a, u32 b) { return p + roundup(a) + roundup(b); }
static inline StaticModel *ModelAt(u32 i) { return &D_80359ce0.staticModels[i]; }
extern "C" void ModelDatabase_LoadMvr(MvrPart *t) {
    char path[0x100];
    char full[0x100];
    Ext ext;
    u32 *p;
    char *mem;
    u32 size, k;
    u8 ok;
    if (fn_80075154(D_80361984)) scpy(path, fn_80075154(D_80361984)->name);
    else scpy(path, D_802ec9e0.empty);
    fn_802cd2a4(path, D_802ec9e0.world);
    ext = D_802ec98c;
    fn_802cd314(full, path);
    fn_802cd2a4(full, (char *)&ext);
    St st;
    {
        Str nm(full);
        ok = vopen(&st, nm.c_str());
    }
    if (!ok) return;
    { u32 hdr; rd(&st, &hdr, 4); size = (hdr >> 24) | (((hdr >> 8) & 0xff00) | ((hdr << 24) | ((hdr << 8) & 0xff0000))); }
    st.pos = st.base;
    if (st.pos < st.lo || st.end <= st.pos) vrefill(&st);
    mem = fn_80268b30(size + 0x10, D_80316cb0, D_802ec9e0.sourceFile, 0xe4, 0x20);
    {
        u32 r = (u32)mem % sda2_m7258;
        if (r == 0) p = (u32 *)mem;
        else p = (u32 *)(mem + (sda2_m7258 - r));
    }
    rd(&st, p, size);
    st.close();
    p[0] = Sw(p[0]);
    p[1] = Sw(p[1]);
    p[2] = Sw(p[2]);
    t->entryCount = p[1];
    fn_80063b68(t, t->entryCount, 0);
    {
        u32 *e = (u32 *)((char *)p + roundup(sda_m7f40));
        for (u32 i = 0; i < t->entryCount; i++) {
            e[0] = Sw(e[0]);
            e[1] = Sw(e[1]);
            t->entries[i].model = D_80359ce0.staticModels[e[1]].head;
            e += 2;
        }
    }
    t->rigidBodyCount = p[2];
    RigidBodyEntryArray_Alloc(&t->rigidBodies, t->rigidBodyCount, 0);
    {
        RigidBodyRecord *r = (RigidBodyRecord *)adv((char *)p, sda_m7f3c, t->entryCount * 8);
        for (u32 j = 0; j < t->rigidBodyCount; j++, r++) {
            r->modelIndex = Sw(r->modelIndex);
            r->x104 = Sw(r->x104);
            RigidBodyEntry_Init(&t->rigidBodies[j], r->name, ModelAt(r->modelIndex), r->modelIndex, r->x104);
        }
    }
    fn_80268d78(mem);
}
