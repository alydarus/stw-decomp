/* 800614dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ModelDatabase_LoadFlipbooks */
/* Field names: first_frame, frame_count (80061074: frames is an array of static models); thinks: counted as "Thinkers";
   material: the material number of the frames (80061074) */
//CPP
#include "match/ctx.h"

/* Flipbook loader; classes and helpers as in the exact siblings 8006199c and 80061e04. The align helper adds to its own parameter
   (DOL 0x800616f0..0x80061710 keeps the raw block in r27 and the rounded one in r31). Sw masks before it shifts = the DOL's plain stwbrx. */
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
struct Ext { int a, b, c; };
struct Mx { f32 m[4][4]; };
struct Mesh { f32 m[4][4]; u32 material, first_frame, frame_count, thinks; };
struct Obj { char p[0x68]; };
struct Set { Obj *objs; char p4[4]; Obj **thinking; };
struct G { char p[0x18]; char *x18; };
extern "C" {
extern char D_80361984[];
extern char D_802ec9e0[];
extern Ext D_802ec980;
char D_80316cb0[] = "model_database.cpp";
extern G D_80359ce0;
extern const u32 sda2_m7258;
u32 sda_m7f48 = 8;
u32 sda_m7f44 = 8;
char *Sections_GetCurrent(char *);
char *strcat(char *, const char *);
char *strcpy(char *, const char *);
void CopyBytes(void *, void *, u32);
char *Memory_Alloc(u32, char *, char *, int, int);
void Memory_Free(void *);
void FlipbookArray_Alloc(Set *, u32, char *);
void ByteSwapMatrix(Mesh *);
void Flipbook_Init(Obj *, Mesh *, char *);
void Debug_Printf(char *, ...);
void FlipbookPointerArray_Alloc(Obj ***, u32, char *);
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
static inline void vrefill(PackedFile *s) { s->refill(); }
static inline u32 Sw(u32 x) { return ((x & 0xff000000) >> 24) | ((x & 0xff0000) >> 8) | ((x & 0xff00) << 8) | ((x & 0xff) << 24); }
static inline char *ent(u32 i) { return D_80359ce0.x18 + i * 0xc; }
static inline u32 roundup(u32 x) {
    u32 r = x % sda2_m7258;
    if (r == 0) return x;
    return x + (sda2_m7258 - r);
}
#define SWF(a, b) { f32 t_ = (a); (a) = (b); (b) = t_; }
/* round a pointer up to the 0x20 alignment constant of the unit */
static inline char *align(char *x) {
    u32 r = (u32)x % sda2_m7258;
    if (r == 0) return x;
    x += sda2_m7258 - r;
    return x;
   
}
static inline u8 OpenFile(PackedFile *s, char *name) { UNI_STRING nm(name); return s->open(nm.c_str(), 0); }
static inline u32 Read32(PackedFile *s) {
    u32 v;
    rd(s, &v, 4);
    return v;
}
extern "C" void ModelDatabase_LoadFlipbooks(Set *t) {
    char path[0x100];
    char full[0x100];
    Ext ext;
    u32 *p;
    u32 n;
    u32 cnt;
    Mesh *e;
    char *mem;
    u32 size;
    u8 ok;
    if (Sections_GetCurrent(D_80361984)) scpy(path, Sections_GetCurrent(D_80361984) + 0x24);
    else scpy(path, &D_802ec9e0[0x1ab]);    /* "" */
    strcat(path, &D_802ec9e0[0x1ac]);    /* "WORLD" */
    ext = D_802ec980;
    strcpy(full, path);
    strcat(full, (char *)&ext);
    PackedFile st;
    ok = OpenFile(&st, full);
    if (!ok) return;
    size = Read32(&st);
    size = ((size & 0xff) << 24) | ((size & 0xff00) << 8) | ((size & 0xff0000) >> 8) | ((size & 0xff000000) >> 24);
    st.pos = st.base;
    if (st.pos < st.lo || st.end <= st.pos) vrefill(&st);
    mem = Memory_Alloc(size + 0x10, D_80316cb0, &D_802ec9e0[0x1b2], 0x61, 0x20);    /* "model_database.cpp" */
    p = (u32 *)align(mem);
    rd(&st, p, size);
    st.Close();
    p[0] = Sw(p[0]);
    p[1] = Sw(p[1]);
    n = p[1];
    FlipbookArray_Alloc(t, n, &D_802ec9e0[0x1c5]);    /* "flipbooks" */
    cnt = 0;
    e = (Mesh *)((char *)p + roundup(sda_m7f48));
    for (u32 k = 0; k < n; k++, e++) {
        ByteSwapMatrix(e);
        SWF(e->m[0][1], e->m[1][0])
        SWF(e->m[0][2], e->m[2][0])
        SWF(e->m[0][3], e->m[3][0])
        SWF(e->m[1][2], e->m[2][1])
        SWF(e->m[1][3], e->m[3][1])
        SWF(e->m[2][3], e->m[3][2])
        e->material = Sw(e->material);
        e->first_frame = Sw(e->first_frame);
        e->frame_count = Sw(e->frame_count);
        e->thinks = Sw(e->thinks);
        Flipbook_Init(&t->objs[k], e, D_80359ce0.x18 + e->first_frame * 0xc);
        if (e->thinks) cnt++;
    }
    Debug_Printf(&D_802ec9e0[0x1cf], n, cnt);    /* "Flipbooks: %d Thinkers: %d\n" */
    FlipbookPointerArray_Alloc(&t->thinking, cnt, &D_802ec9e0[0x1eb]);    /* "thinking flipbooks" */
    u32 j = 0;
    e = (Mesh *)((char *)p + roundup(sda_m7f44));
    for (u32 k = 0; k < n; k++, e++) {
        if (e->thinks) t->thinking[j++] = &t->objs[k];
    }
    Memory_Free(mem);
}

const u32 sda2_m7258 = 16;
