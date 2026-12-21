/* 801fdac0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801fdac0; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char c[256]; } B256;
typedef struct { char p[0x88]; } S88;
typedef struct { char p[0x8c]; } S8C;
typedef struct { u8 r0 : 3; u8 b10 : 1; u8 r1 : 3; u8 b1 : 1; char p[0xb]; } Pad;
typedef struct { char p[4]; u16 w; u16 h; } Rm;
typedef struct { u32 w, h, c; } Sz;
typedef struct { int a, b, c; u32 d; } Inf;
extern char D_80303b80[];
extern char D_80303c80[];
extern S88 D_80449e64[];
extern S88 D_80449c44[];
extern S88 D_80449aa0;
extern S8C D_80449b2c[];
extern char D_8044e3c8[];
extern char D_803375b8[];
typedef struct { char p[0x98]; int **x98; } Ctl;
extern Ctl D_80365d8c;
extern Pad D_80385970[];
extern Pad D_80385940[];
extern char D_80318074[];
extern int sda13_m744c;
extern int sda13_m7458;
extern int sda13_m7454;
extern Rm *sda13_m7ff8;
char *fn_802cd2a4(char *, const char *);
u32 fn_802cd3cc(const char *);
int fn_802d2188(const char *, const char *);
char *fn_802cd314(char *, const char *);
char *fn_802cd10c(const char *, int);
void fn_8026498c(void *);
void fn_80266ae0(void *);
void fn_802653b0(void);
void fn_802a2770(void);
void fn_8007d4b0(int);
void fn_801fd340(void);
void fn_802899e8(int);
void fn_802b8a8c(int);
int fn_80289b50(char *);
void fn_80296ab0(const char *, int, const char *, ...);
void fn_8028ac48(Sz *);
void fn_8028ac90(Inf *);
u32 fn_80289ef0(void);
void *fn_80268b30(u32, void *, const char *, int, int);
void fn_80289f74(void *);
void DEMODoneRender(void);
int fn_8028a250(int);
u32 fn_8029b760(void);
u32 fn_802a3658(void);
u32 fn_8028acd8(void);
void fn_800894fc(int);
void fn_80006b18(void);
void DEMOBeforeRender(void);
u32 fn_8028a504(u32);
void fn_8028a85c(Rm *, u32, u32, u32, u32);
void fn_8028a3d0(void);
void fn_8028a3e4(void);
void fn_8028a3f8(void);
void fn_80289e60(void);
void fn_80268d78(void *);
void fn_80289afc(void);
void fn_802bb674(void *, int, int);
void fn_802b7238(int, int, int, int, int, int);
void fn_802bb640(int);
void fn_802b74b8(int);
void fn_802b92cc(int);
void fn_802bac10(int);
void fn_802b9308(int, int, int, int, int, int, int);
void fn_802baa74(int, int, int, int);
void fn_802ba5a4(int, int, int, int, int);
void fn_802ba62c(int, int, int, int, int, int);
void fn_802ba5e8(int, int, int, int, int);
void fn_802ba694(int, int, int, int, int, int);
void fn_802baf70(int, int, int, int);
void fn_802bb084(int, int);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80303c80
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static inline void FreeCur(void) {
    if (sda13_m744c) {
        if (sda13_m744c) {
            fn_8007d4b0(sda13_m744c);
            sda13_m744c = 0;
        }
    }
    fn_801fd340();
}
static inline u8 TrigA(Pad *cur, int i) {
    u8 r = 0;
    if (cur[i].b1 && !D_80385940[i].b1) r = 1;
    return r;
}
static inline u8 TrigB(Pad *cur, int i) {
    u8 r = 0;
    if (cur[i].b10 && !D_80385940[i].b10) r = 1;
    return r;
}
void fn_801fdac0(const char *name) {
    char path[256];
    Sz sz;
    Inf inf;
    u32 i;
    u32 x, y;
    u32 tick;
    int first;
    u32 frame;
    void *buf;
    u32 n;
    Ctl *ctl;
    Pad *cur;
    *(B256 *)path = *(B256 *)D_80303b80;
    fn_802cd2a4(path, name);
    if (fn_802cd3cc(path) >= 4 && fn_802d2188(path + fn_802cd3cc(path) - 4, ".pss") == 0)
        fn_802cd314(path + fn_802cd3cc(path) - 4, ".thp");
    while (fn_802cd10c(path, 0x5c)) *fn_802cd10c(path, 0x5c) = 0x2f;
    for (i = 0; i < 0x18; i++) fn_8026498c(&D_80449e64[i]);
    for (i = 0; i < 4; i++) fn_8026498c(&D_80449c44[i]);
    fn_8026498c(&D_80449aa0);
    for (i = 0; i < 2; i++) fn_8026498c(&D_80449b2c[i]);
    fn_80266ae0(D_8044e3c8);
    fn_802653b0();
    fn_802a2770();
    FreeCur();
    fn_802899e8(1);
    fn_802b8a8c(0);
    if (!fn_80289b50(path)) fn_80296ab0("gc_internal_movie_interface.cpp", 0x187, "THPSimpleOpen fail");
    fn_8028ac48(&sz);
    fn_8028ac90(&inf);
    x = (sda13_m7ff8->w - sz.w) >> 1;
    y = (sda13_m7ff8->h - sz.h) >> 1;
    buf = fn_80268b30(fn_80289ef0(), D_803375b8, "gc_internal_movie_interface.cpp", 0x195, 0x20);
    if (!buf) fn_80296ab0("gc_internal_movie_interface.cpp", 0x199, "Can't allocate the memory\n");
    fn_80289f74(buf);
    DEMODoneRender();
    if (!fn_8028a250(0)) fn_80296ab0("gc_internal_movie_interface.cpp", 0x1a5, "THPSimplePreLoad fail");
    frame = fn_8029b760() % inf.d;
    first = 1;
    tick = fn_802a3658();
    ctl = &D_80365d8c;
    n = fn_8028acd8();
    cur = D_80385970;
    while (n--) {
        int k;
        fn_800894fc(0);
        fn_80006b18();
        DEMOBeforeRender();
        if (fn_8028a504(frame) == 1) fn_80296ab0("gc_internal_movie_interface.cpp", 0x1c1, "Something wrong with video.");
        fn_8028a85c(sda13_m7ff8, x, y, sz.w, sz.h);
        tick++;
        while (fn_802a3658() < tick) fn_802a2770();
        DEMODoneRender();
        tick = fn_802a3658();
        if (first) {
            fn_8028a3d0();
            first = 0;
        }
        k = **ctl->x98;
        if (TrigA(cur, k)) break;
        if (TrigB(cur, k)) break;
    }
    fn_8028a3e4();
    fn_8028a3f8();
    fn_80289e60();
    fn_80268d78(buf);
    fn_80289afc();
    fn_802a2770();
    sda13_m7458 = 0;
    sda13_m7454 = 0;
    FreeCur();
    fn_802bb674(D_80318074, 0x1e, 1);
    fn_802b7238(0, 1, 4, 0x1e, 0, 0x7d);
    fn_802bb640(0);
    fn_802b74b8(1);
    fn_802b92cc(1);
    fn_802bac10(1);
    fn_802b9308(4, 0, 0, 1, 0, 0, 2);
    fn_802baa74(0, 0, 4, 4);
    fn_802ba5a4(0, 0xf, 8, 0xa, 0xf);
    fn_802ba62c(0, 0, 0, 0, 1, 0);
    fn_802ba5e8(0, 7, 7, 7, 7);
    fn_802ba694(0, 0, 0, 0, 1, 0);
    fn_802baf70(0, 0, 0, 5);
    fn_802bb084(1, 0);
    DEMOBeforeRender();
}
