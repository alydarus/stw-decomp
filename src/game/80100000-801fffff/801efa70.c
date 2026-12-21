/* 801efa70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801efa70; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { void *x0; int x4; } E;
typedef struct { int n; E *a; void *b; } P;
extern void *D_803cc944[4];
extern void *D_803cc924[4];
extern P *D_803cc934[4];
extern char D_80331d90[];
extern int sda_m6710;
extern void *fn_80268b30(u32, void *, char *, int, int);
extern void memset(void *, int, u32);
extern E *fn_802c3214(void *, void *, void *, int, int);
extern void fn_8003f83c(void);
extern void fn_8003f7c0(void);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x803030f8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
void fn_801efa70(void) {
    E *e;
    u32 k;
    u32 j;
    E *arr;
    void *b;
    P *p;
    for (k = 0; k < 4; k++) {
        D_803cc944[k] = 0;
        D_803cc924[k] = fn_80268b30(0x8000, D_80331d90, "anim_stream_resource.cpp", 0x22, 0x40);
        memset(D_803cc924[k], 0, 0x8000);
        arr = fn_802c3214(fn_80268b30(0x70, D_80331d90, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_8003f83c, fn_8003f7c0, 8, 0xc);
        b = fn_80268b30(0x30, D_80331d90, "GC_HW2_Release_Prefix.h", 0x38, 4);
        for (j = 0; j < 0xc; j++) {
            e = &arr[j];
            e->x4 = 0x78;
            e->x0 = fn_80268b30(0x78, D_80331d90, "GC_HW2_Release_Prefix.h", 0x38, 4);
        }
        p = fn_80268b30(0xc, D_80331d90, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (p) {
            p->n = 0xc;
            p->a = arr;
            p->b = b;
        }
        D_803cc934[k] = p;
    }
    sda_m6710 = 0;
}

