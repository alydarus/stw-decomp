/* 80061e04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ModelDatabase_LoadInstancedGeometry */
/* Field names: 80063560 draws an instance only when master is -1 or its setting is on, once for each of its model_count models; the
   allocations name the master arrays */
//CPP
#include "match/ctx.h"

/* Same loader as the exact sibling 8006199c. Sw masks before it shifts: the DOL keeps clean stwbrx in the entry loop (0x80062274..),
   which this compiler makes for that spelling; shift-first gives 96.7. p is always set from mem (aligned block) before it is read. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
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
typedef struct Ext { int a, b, c; } Ext;
typedef struct V3 { f32 x, y, z; } V3;
struct V4 : V3 { f32 w; };
typedef struct Mx { f32 m[4][4]; } Mx;
typedef struct E { Mx m; f32 a[4]; f32 b[3]; u32 w5c; u32 master, first_model, model_count, x6c; } E;
typedef struct O { char p[8]; Mx m8; Mx m48; u32 master; char *models; u32 model_count; } O;
typedef struct Q { f32 a[4]; V3 d; f32 x1c; } Q;
typedef struct T { char *name_text; char **master_names; char p8[4]; char master_entities[8]; char master_settings[8]; O *instances; char p20[4]; u32 count; Q *boxes; } T;
typedef struct G { char p[0x18]; char *x18; } G;
extern "C" {
extern char D_80361984[];
extern char D_802ec9e0[];
extern Ext D_802ec998;
extern char D_80316cb0[];
extern G D_80359ce0;
extern const u32 sda2_m7258;
extern char *Sections_GetCurrent(char *);
extern char *strcat(char *, const char *);
extern char *strcpy(char *, const char *);
extern void CopyBytes(void *, void *, u32);
extern char *Memory_Alloc(u32, char *, char *, int, int);
extern void Memory_Free(void *);
extern u32 strlen(const char *);
extern void InstancedGeometryArray_Alloc(O **, u32, char *);
extern void BoxArray_Alloc(Q **, u32, char *);
extern void NameArray_Alloc(char ***, u32, char *);
extern void EntityPointerArray_Alloc(char *, u32, char *);
extern void PoseCache_array_alloc(char *, u32, char *);
extern void ByteSwapMatrix(E *);
}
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
static inline char *ent(u32 i) { return D_80359ce0.x18 + i * 0xc; }
static inline void set3(float *v, float x, float y, float z) { v[0] = x; v[1] = y; v[2] = z; }
static inline void vsub(V3 *r, const f32 *a, const f32 *b) { set3(&r->x, a[0] - b[0], a[1] - b[1], a[2] - b[2]); }
#define SWF(a, b) { f32 t_ = (a); (a) = (b); (b) = t_; }
extern "C" void ModelDatabase_LoadInstancedGeometry(T *t) {
    char path[0x100];
    char full[0x100];
    Ext ext;
    u32 *p;
    char *mem;
    u32 size;
    u8 ok;
    if (Sections_GetCurrent(D_80361984)) scpy(path, Sections_GetCurrent(D_80361984) + 0x24);
    else scpy(path, &D_802ec9e0[0x1ab]);    /* "" */
    strcat(path, &D_802ec9e0[0x1ac]);    /* "WORLD" */
    ext = D_802ec998;
    strcpy(full, path);
    strcat(full, (char *)&ext);
    PackedFile st;
    {
        UNI_STRING nm(full);
        ok = vopen(&st, nm.c_str());
    }
    if (!ok) return;
    { u32 hdr; rd(&st, &hdr, 4); size = (hdr >> 24) | (((hdr >> 8) & 0xff00) | ((hdr << 24) | ((hdr << 8) & 0xff0000))); }
    st.pos = st.base;
    if (st.pos < st.lo || st.end <= st.pos) vrefill(&st);
    mem = Memory_Alloc(size + 0x10, D_80316cb0, &D_802ec9e0[0x1b2], 0x17b, 0x20);    /* "model_database.cpp" */
    {
        u32 r = (u32)mem % sda2_m7258;
        if (r == 0) p = (u32 *)mem;
        else p = (u32 *)(mem + (sda2_m7258 - r));
    }
    rd(&st, p, size);
    st.Close();
    p[0] = Sw(p[0]);
    p[1] = Sw(p[1]);
    p[2] = Sw(p[2]);
    p[3] = Sw(p[3]);
    p[4] = Sw(p[4]);
    p[5] = Sw(p[5]);
    t->count = p[1];
    InstancedGeometryArray_Alloc(&t->instances, t->count, 0);
    BoxArray_Alloc(&t->boxes, t->count, 0);
    NameArray_Alloc(&t->master_names, p[4], &D_802ec9e0[0x1fe]);    /* "instanced geometry master names" */
    EntityPointerArray_Alloc(t->master_entities, p[4], &D_802ec9e0[0x21e]);    /* "instanced geometry master entities" */
    PoseCache_array_alloc(t->master_settings, p[4], &D_802ec9e0[0x241]);    /* "instanced geometry master settings" */
    t->name_text = Memory_Alloc(p[3], D_80316cb0, &D_802ec9e0[0x264], 0x38, 4);    /* "GC_HW2_Release_Prefix.h" */
    {
        char *d = t->name_text;
        char *s = (char *)p + p[2];
        for (u32 i = 0; i < p[4]; i++) {
            u32 n = strlen(s);
            strcpy(d, s);
            t->master_names[i] = d;
            d += n + 1;
            s += n + 1;
        }
    }
    {
        E *e = (E *)((char *)p + p[5]);
        for (u32 j = 0; j < t->count; j++, e++) {
            ByteSwapMatrix(e);
            *(u32 *)&e->a[0] = Sw(*(u32 *)&e->a[0]);
            *(u32 *)&e->a[1] = Sw(*(u32 *)&e->a[1]);
            *(u32 *)&e->a[2] = Sw(*(u32 *)&e->a[2]);
            *(u32 *)&e->a[3] = Sw(*(u32 *)&e->a[3]);
            *(u32 *)&e->b[0] = Sw(*(u32 *)&e->b[0]);
            *(u32 *)&e->b[1] = Sw(*(u32 *)&e->b[1]);
            *(u32 *)&e->b[2] = Sw(*(u32 *)&e->b[2]);
            e->w5c = Sw(e->w5c);
            e->master = Sw(e->master);
            e->first_model = Sw(e->first_model);
            e->model_count = Sw(e->model_count);
            SWF(e->m.m[0][1], e->m.m[1][0]);
            SWF(e->m.m[0][2], e->m.m[2][0]);
            SWF(e->m.m[0][3], e->m.m[3][0]);
            SWF(e->m.m[1][2], e->m.m[2][1]);
            SWF(e->m.m[1][3], e->m.m[3][1]);
            SWF(e->m.m[2][3], e->m.m[3][2]);
            {
                u32 a;
                char *b = ent(e->first_model);
                u32 c = e->model_count;
                O *o = &t->instances[j];
                a = e->master;
                o->m48 = e->m;
                o->master = a;
                o->models = b;
                o->model_count = c;
                o->m8 = o->m48;
            }
            {
                Q *q = &t->boxes[j];
                q->a[0] = e->a[0];
                q->a[1] = e->a[1];
                q->a[2] = e->a[2];
                q->a[3] = e->a[3];
            }
            {
                V4 d;
                vsub(&d, e->b, e->a);
                t->boxes[j].d = d;
            }
        }
    }
    Memory_Free(mem);
}
