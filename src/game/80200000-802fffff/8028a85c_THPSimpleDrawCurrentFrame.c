/* 8028a85c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func THPSimpleDrawCurrentFrame */
#include "match/ctx.h"
typedef struct { u8 pad[0x80]; int w80; int w84; u8 pad2[0x14c - 0x88]; void *w14c; void *w150; void *w154; int w158; u8 pad3[0x200]; } G;
extern G D_80455800;
void THPGXYuv2RgbSetup(void *);
void THPGXYuv2RgbDraw(void *, void *, void *, short, short, short, short, short, short);
void THPGXRestore(void);
int THPSimpleDrawCurrentFrame(void *x, int a, int b, int c, int d) {
    if (D_80455800.w158 >= 0) {
        THPGXYuv2RgbSetup(x);
        THPGXYuv2RgbDraw(D_80455800.w14c, D_80455800.w150, D_80455800.w154, a, b, D_80455800.w80, D_80455800.w84, c, d);
        THPGXRestore();
        return D_80455800.w158;
    }
    return -1;
}
