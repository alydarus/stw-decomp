/* 8006199c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ModelDatabase_LoadRigidBodies */
/* Field names: name, model_index: the entry of RigidBodyEntry_Init (its strlen / strcpy of the record);
   R.model_count: in the MODELS.MVR files model_index + this word is the model_index of the next body, in all 313 neighbouring pairs */
//CPP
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
typedef struct P2 { int a, b; } P2;
typedef struct A54 { P2 p; char pad[0x54 - 8]; } A54;
typedef struct R { char name[0x100]; u32 model_index, model_count; } R;
typedef struct T { A54 *models; char p4[4]; u32 model_count; char *bodies; char p10[4]; u32 body_count; } T;
typedef struct G { char p[0x18]; char *x18; } G;
extern "C" {
extern char D_80361984[];
extern char D_802ec9e0[];
extern Ext D_802ec98c;
extern char D_80316cb0[];
extern G D_80359ce0;
extern const u32 sda2_m7258;
extern u32 sda_m7f40;
extern u32 sda_m7f3c;
extern char *Sections_GetCurrent(char *);
extern char *strcat(char *, const char *);
extern char *strcpy(char *, const char *);
extern void CopyBytes(void *, void *, u32);
extern char *Memory_Alloc(u32, char *, char *, int, int);
extern void Memory_Free(void *);
extern void EntryArray_Alloc_model_database(T *, u32, char *);
extern void RigidBodyEntryArray_Alloc(char **, u32, char *);
extern void RigidBodyEntry_Init(char *, R *, char *, u32, u32);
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
static inline u32 Sw(u32 x) { return (x >> 24) | ((x >> 8) & 0xff00) | ((x << 8) & 0xff0000) | (x << 24); }
static inline u32 bswap(u32 x) {
    return (x << 24) | ((x << 8) & 0xff0000) | ((x >> 8) & 0xff00) | (x >> 24);
}
static inline u32 rd32(PackedFile *s) {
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
static inline char *ent(u32 i) { return D_80359ce0.x18 + i * 0xc; }
extern "C" void ModelDatabase_LoadRigidBodies(T *t) {
    char path[0x100];
    char full[0x100];
    Ext ext;
    u32 *p;
    char *mem;
    u32 size, k;
    u8 ok;
    if (Sections_GetCurrent(D_80361984)) scpy(path, Sections_GetCurrent(D_80361984) + 0x24);
    else scpy(path, &D_802ec9e0[0x1ab]);    /* "" */
    strcat(path, &D_802ec9e0[0x1ac]);    /* "WORLD" */
    ext = D_802ec98c;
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
    mem = Memory_Alloc(size + 0x10, D_80316cb0, &D_802ec9e0[0x1b2], 0xe4, 0x20);    /* "model_database.cpp" */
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
    t->model_count = p[1];
    EntryArray_Alloc_model_database(t, t->model_count, 0);
    {
        u32 *e = (u32 *)((char *)p + roundup(sda_m7f40));
        for (u32 i = 0; i < t->model_count; i++) {
            e[0] = Sw(e[0]);
            e[1] = Sw(e[1]);
            t->models[i].p = *(P2 *)(D_80359ce0.x18 + e[1] * 0xc);
            e += 2;
        }
    }
    t->body_count = p[2];
    RigidBodyEntryArray_Alloc(&t->bodies, t->body_count, 0);
    {
        R *r = (R *)adv((char *)p, sda_m7f3c, t->model_count * 8);
        for (u32 j = 0; j < t->body_count; j++, r++) {
            r->model_index = Sw(r->model_index);
            r->model_count = Sw(r->model_count);
            RigidBodyEntry_Init(t->bodies + j * 0x10, r, ent(r->model_index), r->model_index, r->model_count);
        }
    }
    Memory_Free(mem);
}
