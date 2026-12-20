/* 80243b78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80243b78 */
//CPP
#include "match/ctx.h"


/* Loads the 15 particle effect files (name list at sda_m7c0c..) and byte-swaps their records. PackedFile is the reader class of the
   exact siblings 8006bd90, 80075524 and 8007f714; Ok() is a plain member over the virtual IsOpen(), as in 8007f714
   (the DOL calls it through the vtable on the local file at 0x80243f6c..).
   Array is the array class of 80194014 (exact); its operator[] works out each record's address again for every field, as the
   DOL does (0x80244028 to 0x80244084). */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
extern "C" void *CopyBytes(void *, const void *, u32);
/* buffered file reader (vtable 0x803115f0, destructor 0x8000ba74); same class as in 8006bd90 and 80075524 */
struct FileBase {
    int x0;
    char *x4;
    char *end;
    char *xc;
    int x10;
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
    virtual u8 IsOpen();
    virtual void v4();
    virtual void ReadRaw(void *d, u32 n);
    virtual void v6();
    virtual void v7();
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
    u8 OpenRead(char *name) { return Open(name, 0); }
    u8 Ok() { return IsOpen(); }
};
typedef struct Str { char *p; } Str;
struct V3 { f32 x, y, z; V3 &Set(f32 a, f32 b, f32 c) { z = c; y = b; x = a; return *this; } };
struct R { u16 a; u16 b; u32 c; u32 d; u32 e; u32 f; };
template <class T, int N> struct Array { T item[N]; T &operator[](int i) { T *first = item; return first[i]; } };
struct Blk { int n; Array<R, 8> r; };
struct Ent { u8 x0; char p1[3]; char *name; u16 x8; u16 xa; f32 xc; f32 x10; u16 x14; u16 x16; u16 x18; char p1a[2]; };
struct L { Ent *ents; u32 cnt; };
struct E { char p[0x1a4]; V3 x1a4; char x1b0[0x240 - 0x1b0]; char x240[0x2c0 - 0x240]; };
struct O { char p0[4]; u8 x4; char p5[3]; int x8; int xc; E *x10; E **x14; char x18[0x34 - 0x18]; Blk x34[15]; Blk *x9d0[15]; Ent xa0c; };
extern "C" {
void fn_8000bbc8(PackedFile *);
void fn_80007d68(Str *, const char *);
char *fn_80008ab0(Str *);
void fn_80007fb4(Str *, int);
char *fn_80268b30(u32, char *, char *, int, int);
void fn_80268d78(void *);
void fn_802c2f6c(void *, void *);
void *fn_802c3214(void *, void *, void *, int, u32);
void fn_80244ef0(void);
void fn_80244fe8(void);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
int fn_802d2188(char *, char *);
void fn_80243918(void *, int);
void fn_80244524(E *, void *, Ent *, void *, void *);
}
extern char D_8033d618[];
extern char D_8030b4f8[];
extern char *sda_m7bd0;
extern char *sda_m7c10;
extern char *sda_m7c0c, *sda_m7c08, *sda_m7c04, *sda_m7c00, *sda_m7bfc, *sda_m7bf8, *sda_m7bf4, *sda_m7bf0, *sda_m7bec, *sda_m7be8,
    *sda_m7be4, *sda_m7be0, *sda_m7bdc, *sda_m7bd8, *sda_m7bd4;
static inline u32 bsw(u32 n) { return (n << 24) | ((n << 8) & 0xff0000) | ((n >> 8) & 0xff00) | (n >> 24); }
static inline u16 sw(u16 x) { return ((x >> 8) & 0xff) | ((x & 0xff) << 8); }
static inline void S32(u32 *p) { *p = bsw(*p); }
static inline void S16(u16 *p) { *p = sw(*p); }
extern "C" void fn_80243b78(O *o, int cnt, L *l) {
    u32 n;
    Ent *e;
    char **pp;
    u32 i;
    e = l->ents;
    n = l->cnt;
    for (i = 0, pp = &sda_m7bd0; i < n; i++) {
        if (fn_802d2188(e[i].name, *pp) == 0) {
            Ent *s = &l->ents[i];
            o->xa0c.x0 = s->x0;
            o->xa0c.name = s->name;
            o->xa0c.x8 = s->x8;
            o->xa0c.xa = s->xa;
            o->xa0c.xc = s->xc;
            o->xa0c.x10 = s->x10;
            o->xa0c.x14 = s->x14;
            o->xa0c.x16 = s->x16;
            o->xa0c.x18 = s->x18;
            break;
        }
    }
    fn_80243918(o->x18, cnt);
    o->xc = 0;
    o->x4 = 0;
    o->x8 = (u16)cnt;
    {
        u32 c = o->x8;
        if (o->x10) { fn_802c2f6c(o->x10, fn_80244fe8); o->x10 = 0; }
        if (c) o->x10 = (E *)fn_802c3214(fn_80268b30(c * 0x2c0 + 0x10, D_8033d618, D_8030b4f8 + 0x35f, 0x38, 4), fn_80244ef0, fn_80244fe8, 0x2c0, c);
    }
    {
        u32 c = o->x8;
        if (o->x14) { fn_80268d78(o->x14); o->x14 = 0; }
        if (c) o->x14 = (E **)fn_80268b30(c << 2, D_8033d618, D_8030b4f8 + 0x35f, 0x38, 4);
    }
    {
        char *names[15] = { sda_m7c0c, sda_m7c08, sda_m7c04, sda_m7c00, sda_m7bfc, sda_m7bf8, sda_m7bf4, sda_m7bf0, sda_m7bec, sda_m7be8,
            sda_m7be4, sda_m7be0, sda_m7bdc, sda_m7bd8, sda_m7bd4 };
        Blk *ptrs[15] = { &o->x34[0], &o->x34[1], &o->x34[2], &o->x34[3], &o->x34[4], &o->x34[5], &o->x34[6], &o->x34[7],
            &o->x34[8], &o->x34[9], &o->x34[10], &o->x34[11], &o->x34[12], &o->x34[13], &o->x34[14] };
        int k;
        for (k = 0; k < o->x8; k++) {
            E *t = &o->x10[k];
            V3 v;
            t->x1a4 = v.Set(1.0f, 6250000.0f, 4000000.0f);
            fn_80244524(t, o->x18, &o->xa0c, t->x1b0, t->x240);
            o->x14[k] = &o->x10[k];
        }
        for (k = 0; k < 15; k++) {
            Str tmp;
            char path[0x100];
            strcpy(path, sda_m7c10);
            strcat(path, names[k]);
            PackedFile file;
            fn_80007d68(&tmp, path);
            file.OpenRead(fn_80008ab0(&tmp));
            fn_80007fb4(&tmp, -1);
            if (file.Ok()) {
                Blk *b;
                int j;
                file.Read(ptrs[k], 0xa4);
                S32((u32 *)&ptrs[k]->n);
                b = ptrs[k];
                for (j = 0; j < b->n; j++) {
                    S16(&ptrs[k]->r[j].b);
                    S32(&ptrs[k]->r[j].c);
                    S32(&ptrs[k]->r[j].d);
                    S32(&ptrs[k]->r[j].e);
                    S32(&ptrs[k]->r[j].f);
                }
                fn_8000bbc8(&file);
            }
        }
    }
    o->x9d0[0] = &o->x34[0];
    o->x9d0[1] = &o->x34[1];
    o->x9d0[2] = &o->x34[2];
    o->x9d0[3] = &o->x34[3];
    o->x9d0[4] = &o->x34[4];
    o->x9d0[5] = &o->x34[5];
    o->x9d0[6] = &o->x34[6];
    o->x9d0[7] = &o->x34[7];
    o->x9d0[8] = &o->x34[8];
    o->x9d0[9] = &o->x34[9];
    o->x9d0[10] = &o->x34[10];
    o->x9d0[11] = &o->x34[11];
    o->x9d0[12] = &o->x34[12];
    o->x9d0[13] = &o->x34[13];
    o->x9d0[14] = &o->x34[14];
}
