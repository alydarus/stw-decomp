/* 80070cd8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1OFv */
//CPP
#include "match/ctx.h"

extern void sink(const char *);
void strpad_fn(void) {
    sink("PIXEL_FORMAT_555 "); /* 0x0 */
    sink("PIXEL_FORMAT_565 "); /* 0x12 */
    sink("PIXEL_FORMAT_1555"); /* 0x24 */
    sink("PIXEL_FORMAT_4444"); /* 0x36 */
    sink("PIXEL_FORMAT_888 "); /* 0x48 */
    sink("PIXEL_FORMAT_8888"); /* 0x5a */
    sink("PIXEL_FORMAT_X888"); /* 0x6c */
    sink("PIXEL_FORMAT_GREY"); /* 0x7e */
    sink("PIXEL_FORMAT_DXT1"); /* 0x90 */
    sink("PIXEL_FORMAT_DXT2"); /* 0xa2 */
    sink("PIXEL_FORMAT_DXT3"); /* 0xb4 */
    sink("PIXEL_FORMAT_DXT4"); /* 0xc6 */
    sink("PIXEL_FORMAT_DXT5"); /* 0xd8 */
    sink("PIXEL_FORMAT_COUNT"); /* 0xea */
    sink("COMPRESSED_PIXEL_FORMAT_DXT1"); /* 0xfd */
    sink("COMPRESSED_PIXEL_FORMAT_DXT3"); /* 0x11a */
    sink("COMPRESSED_PIXEL_FORMAT_DXT5"); /* 0x137 */
    sink("COMPRESSED_PIXEL_FORMAT_COUNT"); /* 0x154 */
    sink("");
    sink("WORLD");
    sink("after loading terrain patches");
    sink("after loading 3D collision data");
}
typedef unsigned char u8;
struct F {
    F();
    ~F();
    int x0, x4;
    char *x8;
    int xc;
    char *x10;
    char *x14;
    int x18;
    virtual void v0();
    virtual void open(void *, int);
    virtual void v2();
    virtual void f5();
    virtual void v4();
    virtual void v5();
    virtual u8 fill();
    void Open(void *p) { open(p, 0); }
    char Get() { if (x14 == x8 && !fill()) return -1; return *x14++; }
};
typedef struct T { int a; } T;
typedef struct C { char p0[0x24]; char name[1]; } C;
extern char D_80361984[];
extern "C" char D_803d843c[];
extern "C" char *strcat(char *, const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" void fn_80007d68(T *, char *);
extern "C" void *fn_80008ab0(T *);
extern "C" void fn_80007fb4(T *, int);
extern "C" C *fn_80075154(char *);
extern "C" void fn_8000bbc8(F *);
extern "C" void fn_80205df0(void *, const char *);
static inline void scpy(char *d, const char *s) {
    while ((*d++ = *s++) != 0);
}
struct E_8006cb18 { char p[0x110]; E_8006cb18(); ~E_8006cb18(); void load(F *f); };
struct O {
    E_8006cb18 arr[40][40];
    O();
    void post();
    void all(F &f) { int j, i; for (i = 0; i < 40; i++) for (j = 0; j < 40; j++) arr[i][j].load(&f); }
};
O::O() {
    char ext[] = "\\LAND.HMP";
    char full[0x100];
    char path[0x100];
    T tmp;
    int i, j;
    if (fn_80075154(D_80361984)) scpy(path, fn_80075154(D_80361984)->name);
    else scpy(path, "");
    strcat(path, "WORLD");
    strcpy(full, path);
    strcat(full, ext);
    {
    F f;
    fn_80007d68(&tmp, full);
    f.Open(fn_80008ab0(&tmp));
    fn_80007fb4(&tmp, -1);
    all(f);
    fn_8000bbc8(&f);
    }
    fn_80205df0(D_803d843c, "after loading terrain patches");
    post();
    fn_80205df0(D_803d843c, "after loading 3D collision data");
}
