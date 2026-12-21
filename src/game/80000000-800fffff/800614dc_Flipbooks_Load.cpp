/* Flipbooks_Load @ 800614dc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800614dc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: reads "\MODELS.FLP" (0x802ec980), allocates "flipbooks" and "thinking flipbooks" and prints "Flipbooks: %d Thinkers: %d". */
//CPP
#include "match/ctx.h"

/* Flipbook loader; classes and helpers as in the exact siblings 8006199c and 80061e04. The align helper adds to its own parameter
   (DOL 0x800616f0..0x80061710 keeps the raw block in r27 and the rounded one in r31). Sw masks before it shifts = the DOL's plain stwbrx. */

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
struct Ext { int a, b, c; };
struct Mx { f32 m[4][4]; };
/* one record of MODELS.FLP */
struct Record { f32 m[4][4]; u32 x40, modelIndex, frameCount, thinks; };
struct StaticModel { char p0[0xc]; };
struct Flipbook { char p0[0x68]; };
struct Flipbooks { Flipbook *flipbooks; char p4[4]; Flipbook **thinkers; };
struct ModelDatabase { char p0[0x18]; StaticModel *staticModels; };
/* External string pool at 802ec9e0. Each field includes its terminator. */
struct ModelDatabaseText {
    char p0[0x1ab];
    char empty[1];
    char world[6];
    char sourceFile[19];
    char flipbooks[10];
    char flipbookCounts[28];
    char thinkingFlipbooks[19];
};
extern "C" {
extern ModelDatabaseText D_802ec9e0;
extern char D_80361984[];
extern Ext D_802ec980;
extern char D_80316cb0[];
extern ModelDatabase D_80359ce0;
extern const u32 sda2_m7258;
extern u32 sda_m7f48;
extern u32 sda_m7f44;
Level *fn_80075154(char *);
char *fn_802cd2a4(char *, const char *);
char *fn_802cd314(char *, const char *);
void CopyBytes(void *, void *, u32);
char *fn_80268b30(u32, char *, char *, int, int);
void fn_80268d78(void *);
void FlipbookArray_Alloc(Flipbooks *, u32, char *);
void ByteSwapMatrix(Record *);
void fn_80061074(Flipbook *, Record *, StaticModel *);
void fn_8007bad8(char *, ...);
void FlipbookPointerArray_Alloc(Flipbook ***, u32, char *);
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
static inline void vrefill(St *s) { s->refill(); }
static inline u32 Sw(u32 x) { return ((x & 0xff000000) >> 24) | ((x & 0xff0000) >> 8) | ((x & 0xff00) << 8) | ((x & 0xff) << 24); }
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
static inline u8 OpenFile(St *s, char *name) { Str nm(name); return s->open(nm.c_str(), 0); }
static inline u32 Read32(St *s) {
    u32 v;
    rd(s, &v, 4);
    return v;
}
extern "C" void Flipbooks_Load(Flipbooks *t) {
    char path[0x100];
    char full[0x100];
    Ext ext;
    u32 *p;
    u32 n;
    u32 cnt;
    Record *e;
    char *mem;
    u32 size;
    u8 ok;
    if (fn_80075154(D_80361984)) scpy(path, fn_80075154(D_80361984)->name);
    else scpy(path, D_802ec9e0.empty);
    fn_802cd2a4(path, D_802ec9e0.world);
    ext = D_802ec980;
    fn_802cd314(full, path);
    fn_802cd2a4(full, (char *)&ext);
    St st;
    ok = OpenFile(&st, full);
    if (!ok) return;
    size = Read32(&st);
    size = ((size & 0xff) << 24) | ((size & 0xff00) << 8) | ((size & 0xff0000) >> 8) | ((size & 0xff000000) >> 24);
    st.pos = st.base;
    if (st.pos < st.lo || st.end <= st.pos) vrefill(&st);
    mem = fn_80268b30(size + 0x10, D_80316cb0, D_802ec9e0.sourceFile, 0x61, 0x20);
    p = (u32 *)align(mem);
    rd(&st, p, size);
    st.close();
    p[0] = Sw(p[0]);
    p[1] = Sw(p[1]);
    n = p[1];
    FlipbookArray_Alloc(t, n, D_802ec9e0.flipbooks);
    cnt = 0;
    e = (Record *)((char *)p + roundup(sda_m7f48));
    for (u32 k = 0; k < n; k++, e++) {
        ByteSwapMatrix(e);
        SWF(e->m[0][1], e->m[1][0])
        SWF(e->m[0][2], e->m[2][0])
        SWF(e->m[0][3], e->m[3][0])
        SWF(e->m[1][2], e->m[2][1])
        SWF(e->m[1][3], e->m[3][1])
        SWF(e->m[2][3], e->m[3][2])
        e->x40 = Sw(e->x40);
        e->modelIndex = Sw(e->modelIndex);
        e->frameCount = Sw(e->frameCount);
        e->thinks = Sw(e->thinks);
        fn_80061074(&t->flipbooks[k], e, &D_80359ce0.staticModels[e->modelIndex]);
        if (e->thinks) cnt++;
    }
    fn_8007bad8(D_802ec9e0.flipbookCounts, n, cnt);
    FlipbookPointerArray_Alloc(&t->thinkers, cnt, D_802ec9e0.thinkingFlipbooks);
    u32 j = 0;
    e = (Record *)((char *)p + roundup(sda_m7f44));
    for (u32 k = 0; k < n; k++, e++) {
        if (e->thinks) t->thinkers[j++] = &t->flipbooks[k];
    }
    fn_80268d78(mem);
}
