/* 80204c28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct N { int x0; int x4; struct N *x8; struct N *xc; } N;
typedef struct O { char p[0xc]; N *xc; N *x10; } O;
extern int sda_m61a0;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80305ce0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern char D_80338068[];
extern int D_8031c408[];
extern int fn_802c9f14(char *, const char *, ...);
extern void fn_8018383c(char *, unsigned *, int);
extern void *fn_80268b30(int, void *, const char *, int, int);
static inline void ct(N *n, N *p) { n->x0 = 0; n->x8 = p; n->xc = 0; }
#define NW(PREV) { int s = sda_m61a0; sda_m61a0 = 0x20; n = (N *)fn_80268b30(0x10, D_80338068, "GC_HW2_Release_Prefix.h", 0x33, 4); if (n != 0) ct(n, PREV); sda_m61a0 = s; }
void fn(O *o, char *name) {
    unsigned h = 0;
    int i;
    char buf[0x58];
    for (i = 0; i < 0x184; i++) {
        fn_802c9f14(buf, "%s_%s", name, D_8031c408[i]);
        fn_8018383c(buf, &h, 0);
        if (h) {
            if (o->x10) {
                N *n; NW(o->x10)
                o->x10->xc = n;
                o->x10 = n;
            } else {
                N *n; NW(0)
                o->xc = n;
                o->x10 = n;
            }
            { N *t = o->x10; t->x0 = h; t->x4 = i; }
            h = 0;
        }
    }
}
