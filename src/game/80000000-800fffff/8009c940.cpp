/* 8009c940 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Load__1OFPCc */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
extern "C" void *CopyBytes(void *, const void *, u32);
struct F { int x0; char *x4; char *end; char *xc; int x10; char *cur; u8 x18; char p19[3];
    virtual void v0();
    virtual u8 open(char *, int);
    virtual void v2();
    virtual u8 v3x();
    virtual void v4();
    virtual void read(void *, u32);
    virtual void v6();
    virtual void v7();
    void Read(void *d, u32 n) {
        if (cur + n >= end) {
            u32 k = end - cur;
            CopyBytes(d, cur, k);
            cur += k;
            if (n != k) read((char *)d + k, n - k);
        } else {
            CopyBytes(d, cur, n);
            cur += n;
        }
    }
    void Rewind() {
        cur = xc;
        if (cur < x4 || end <= cur) v7();
    }
};
typedef struct Str { char *p; } Str;
extern "C" {
void fn_8000ba74(F *, int);
void fn_8000bbc8(F *);
void fn_80007d68(Str *, const char *);
char *fn_80008ab0(Str *);
void fn_80007fb4(Str *, int);
char *fn_80268b30(u32, char *, const char *, int, int);
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
}
extern char D_803115f0[];
extern char D_8031baa8[];
extern char D_802f48f0[];
static inline void init(int *f) { ((F *)f)->x0 = 0; ((F *)f)->x10 = 0; ((F *)f)->x18 = 0; *(char **)&f[7] = D_803115f0; }
struct V { char **d; void reserve(u32 n, int z); };
struct O { char p[0xc]; char *xc; char p10[0xc]; V x1c; void Load(const char *name); };
void O::Load(const char *name) {
    Str tmp;
    int fb[8];
    char path[0x100];
    u32 cnt;
    u32 n, pass;
    strcpy(path, name);
    strcat(path, D_802f48f0 + 0x4ba);
    init(fb);
    cnt = 0;
    fn_80007d68(&tmp, path);
    ((F *)fb)->open(fn_80008ab0(&tmp), 0);
    fn_80007fb4(&tmp, -1);
    if (!((F *)fb)->v3x()) { fn_8000ba74((F *)fb, -1); return; }
    n = ((F *)fb)->x10 - (int)((F *)fb)->xc;
    xc = fn_80268b30(n + 1, D_8031baa8, D_802f48f0 + 0x172, 0x38, 4);
    ((F *)fb)->Read(xc, n);
    fn_8000bbc8((F *)fb);
    for (pass = 1; pass <= 2; pass++) {
        u8 in = 0;
        char *p = xc;
        while (p != xc + n) {
            if (!in) {
                if (*p > ' ') {
                    in = 1;
                    if (pass == 2) x1c.d[cnt] = p;
                    cnt++;
                }
            } else if (*p <= ' ') {
                *p = 0;
                in = 0;
            }
            p++;
        }
        *p = 0;
        if (pass == 1 && cnt != 0) {
            x1c.reserve(cnt, 0);
            cnt = 0;
        }
    }
    fn_8000ba74((F *)fb, -1);
}
