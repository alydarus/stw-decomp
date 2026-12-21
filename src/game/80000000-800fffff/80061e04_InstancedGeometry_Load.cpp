/* InstancedGeometry_Load @ 80061e04  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80061e04; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: reads "\MODELS.INS" (0x802ec998) and allocates "instanced geometry master names", "... entities" and "... settings". */
//CPP
#include "match/ctx.h"

/* Same loader as the exact sibling 8006199c. Sw masks before it shifts: the DOL keeps clean stwbrx in the entry loop (0x80062274..),
   which this compiler makes for that spelling; both alignment branches assign p before rd uses it. */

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
typedef struct V3 { f32 x, y, z; } V3;
struct V4 : V3 { f32 w; };
typedef struct Mx { f32 m[4][4]; } Mx;
/* one record of MODELS.INS */
typedef struct Record { Mx m; f32 boxMin[4]; f32 boxMax[4]; u32 master, modelIndex, modelCount, x6c; } Record;
typedef struct StaticModel { char p0[0xc]; } StaticModel;
/* names as in 80063560, which draws these */
typedef struct Instance { char p0[8]; Mx m8; Mx m48; u32 master; StaticModel *models; u32 modelCount; } Instance;
typedef struct Box { f32 corner[4]; V3 extent; int view; } Box;
/* part +0x198 of the database; the arrays are named after the texts of their allocations */
typedef struct InstancedGeometry {
    char *masterNameText;
    char **masterNames;
    char p8[4];
    char masterEntities[8];
    char masterSettings[8];
    Instance *instances;
    char p20[4];
    u32 instanceCount;
    Box *boxes;
} InstancedGeometry;
typedef struct ModelDatabase { char p0[0x18]; StaticModel *staticModels; } ModelDatabase;
/* External string pool at 802ec9e0. Each field includes its terminator. */
struct ModelDatabaseText {
    char p0[0x1ab];
    char empty[1];
    char world[6];
    char sourceFile[19];
    char p1c5[0x39];
    char instanceNames[32];
    char instanceEntities[35];
    char instanceSettings[35];
    char prefix[24];
};
extern "C" {
extern ModelDatabaseText D_802ec9e0;
extern char D_80361984[];
extern Ext D_802ec998;
extern char D_80316cb0[];
extern ModelDatabase D_80359ce0;
extern const u32 sda2_m7258;
extern Level *fn_80075154(char *);
extern char *fn_802cd2a4(char *, const char *);
extern char *fn_802cd314(char *, const char *);
extern void CopyBytes(void *, void *, u32);
extern char *fn_80268b30(u32, char *, char *, int, int);
extern void fn_80268d78(void *);
extern u32 fn_802cd3cc(const char *);
extern void InstancedGeometryArray_Alloc(Instance **, u32, char *);
extern void BoxArray_Alloc(Box **, u32, char *);
extern void fn_80063e28(char ***, u32, char *);
extern void fn_80063d8c(char *, u32, char *);
extern void fn_8003c820(char *, u32, char *);
extern void ByteSwapMatrix(Record *);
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
static inline u32 Sw(u32 x) { return ((x & 0xff000000) >> 24) | ((x & 0xff0000) >> 8) | ((x & 0xff00) << 8) | ((x & 0xff) << 24); }
static inline StaticModel *ModelAt(u32 i) { return &D_80359ce0.staticModels[i]; }
static inline void set3(float *v, float x, float y, float z) { v[0] = x; v[1] = y; v[2] = z; }
static inline void vsub(V3 *r, const f32 *a, const f32 *b) { set3(&r->x, a[0] - b[0], a[1] - b[1], a[2] - b[2]); }
#define SWF(a, b) { f32 t_ = (a); (a) = (b); (b) = t_; }
extern "C" void InstancedGeometry_Load(InstancedGeometry *t) {
    char path[0x100];
    char full[0x100];
    Ext ext;
    u32 *p;
    char *mem;
    u32 size;
    u8 ok;
    if (fn_80075154(D_80361984)) scpy(path, fn_80075154(D_80361984)->name);
    else scpy(path, D_802ec9e0.empty);
    fn_802cd2a4(path, D_802ec9e0.world);
    ext = D_802ec998;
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
    mem = fn_80268b30(size + 0x10, D_80316cb0, D_802ec9e0.sourceFile, 0x17b, 0x20);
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
    p[3] = Sw(p[3]);
    p[4] = Sw(p[4]);
    p[5] = Sw(p[5]);
    t->instanceCount = p[1];
    InstancedGeometryArray_Alloc(&t->instances, t->instanceCount, 0);
    BoxArray_Alloc(&t->boxes, t->instanceCount, 0);
    fn_80063e28(&t->masterNames, p[4], D_802ec9e0.instanceNames);
    fn_80063d8c(t->masterEntities, p[4], D_802ec9e0.instanceEntities);
    fn_8003c820(t->masterSettings, p[4], D_802ec9e0.instanceSettings);
    t->masterNameText = fn_80268b30(p[3], D_80316cb0, D_802ec9e0.prefix, 0x38, 4);
    {
        char *d = t->masterNameText;
        char *s = (char *)p + p[2];
        for (u32 i = 0; i < p[4]; i++) {
            u32 n = fn_802cd3cc(s);
            fn_802cd314(d, s);
            t->masterNames[i] = d;
            d += n + 1;
            s += n + 1;
        }
    }
    {
        Record *e = (Record *)((char *)p + p[5]);
        for (u32 j = 0; j < t->instanceCount; j++, e++) {
            ByteSwapMatrix(e);
            *(u32 *)&e->boxMin[0] = Sw(*(u32 *)&e->boxMin[0]);
            *(u32 *)&e->boxMin[1] = Sw(*(u32 *)&e->boxMin[1]);
            *(u32 *)&e->boxMin[2] = Sw(*(u32 *)&e->boxMin[2]);
            *(u32 *)&e->boxMin[3] = Sw(*(u32 *)&e->boxMin[3]);
            *(u32 *)&e->boxMax[0] = Sw(*(u32 *)&e->boxMax[0]);
            *(u32 *)&e->boxMax[1] = Sw(*(u32 *)&e->boxMax[1]);
            *(u32 *)&e->boxMax[2] = Sw(*(u32 *)&e->boxMax[2]);
            *(u32 *)&e->boxMax[3] = Sw(*(u32 *)&e->boxMax[3]);
            e->master = Sw(e->master);
            e->modelIndex = Sw(e->modelIndex);
            e->modelCount = Sw(e->modelCount);
            SWF(e->m.m[0][1], e->m.m[1][0]);
            SWF(e->m.m[0][2], e->m.m[2][0]);
            SWF(e->m.m[0][3], e->m.m[3][0]);
            SWF(e->m.m[1][2], e->m.m[2][1]);
            SWF(e->m.m[1][3], e->m.m[3][1]);
            SWF(e->m.m[2][3], e->m.m[3][2]);
            {
                u32 a;
                StaticModel *b = ModelAt(e->modelIndex);
                u32 c = e->modelCount;
                Instance *o = &t->instances[j];
                a = e->master;
                o->m48 = e->m;
                o->master = a;
                o->models = b;
                o->modelCount = c;
                o->m8 = o->m48;
            }
            {
                Box *q = &t->boxes[j];
                q->corner[0] = e->boxMin[0];
                q->corner[1] = e->boxMin[1];
                q->corner[2] = e->boxMin[2];
                q->corner[3] = e->boxMin[3];
            }
            {
                V4 d;
                vsub(&d, e->boxMax, e->boxMin);
                t->boxes[j].extent = d;
            }
        }
    }
    fn_80268d78(mem);
}
