/* 8028e168 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func load__1MFP1P; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

// variant 2: {                 char *s = x3
static const char *const pre_pool[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT"
};
struct WStr { u16 *p; WStr(const char *s); ~WStr(); u16 *get(); };
struct OB { int a0; int a4, a8, ac; int a10; int a14; u8 b18; OB() { a0 = 0; a10 = 0; b18 = 0; } };
struct PackedFile : OB { virtual void v0(); virtual void v1(u16 *, int); PackedFile() {} void load(u16 *s) { v1(s, 0); } virtual ~PackedFile(); void Close(); };
struct P { int x0; void *x4[4]; char names[4][0x32]; char xdc[4]; };
struct Str { char d[0x10]; };
struct T { char pad[0x20]; int x20; void *x24[4]; char *x34[4]; Str x44; };
extern char D_803403c0[];
extern "C" {
void fn_8018383c(char *, Str *, int);
void fn_8015f5c4(Str *, char *);
void memset(void *, int, u32);
char *fn_8018c330(void);
int fn_802c9f14(char *, const char *, ...);
u32 fn_802cd3cc(const char *);
void *fn_80268b30(int, const char *, const char *, int, int);
char *fn_802cd314(char *, const char *);
void fn_801aecac(char *);
}
static inline void run(char *s) { PackedFile o; o.load(WStr(s).get()); o.Close(); fn_801aecac(s); }
struct M {
    char pad[0x20]; int x20; void *x24[4]; char *x34[4]; Str x44;
    void load(P *p);
};
void M::load(P *p) {
    u32 i;
    x20 = p->x0;
    fn_8018383c(p->xdc, &x44, 0);
    fn_8015f5c4(&x44, p->xdc);
    for (i = 0; i < 4; i++) {
        x24[i] = p->x4[i];
        if (x24[i]) {
            char buf[200];
            int n;
            memset(buf, 0, 200);
            fn_802c9f14(buf, "DATA\\ENV\\%s\\CUTSCENE\\%s", fn_8018c330(), p->names[i]);
            n = fn_802cd3cc(buf);
            x34[i] = (char *)fn_80268b30(n + 1, D_803403c0, "entity_classes_mocap.cpp", 0x49, 4);
            memset(x34[i], 0, n + 1);
            fn_802cd314(x34[i], buf);
            {
                char *s = x34[i];
                PackedFile o;
                o.load(WStr(s).get());
                o.Close();
                fn_801aecac(x34[i]);
            } 
        }
    }
}
