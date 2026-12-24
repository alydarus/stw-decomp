/* 8028a3f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func THPSimpleLoadStop */
#include "match/ctx.h"
// variant 3:  / for (i = 0; i < 10; i++) D_804
typedef struct { int a, b, c; } E12;
typedef struct {
    u8 pad[0x54]; int w54; u8 p58[0x64 - 0x58]; int w64; u8 p68[0xa0 - 0x68];
    int wa0; u8 ba4; u8 ba5; u8 pa6[2]; int wa8; int wac; u32 wb0; int wb4; int wb8; int wbc; int wc0; f32 fc4; f32 fc8; int wcc; int wd0; int wd4; int wd8;
    E12 e1[10]; int w154; int w158; int w15c; int w160; E12 e2[3]; int w188;
} G;
extern G D_80455800;
void DVDCancel(G *);
int THPSimpleLoadStop(void) {
    if (D_80455800.wa0 != 0 && D_80455800.ba5 == 0) {
        int i;
        D_80455800.ba4 = 0;
        if (D_80455800.wb0 != 0) {
            DVDCancel(&D_80455800);
            D_80455800.wb0 = 0;
        }
        for (i = 0; i < 10; i++) D_80455800.e1[i].a = 0;
        for (i = 0; i < 3; i++) D_80455800.e2[i].a = 0;
        D_80455800.w158 = -1;
        D_80455800.wa8 = D_80455800.w64;
        D_80455800.wbc = D_80455800.w54;
        D_80455800.wb8 = 0;
        D_80455800.wc0 = 0;
        D_80455800.wac = 0;
        D_80455800.wb4 = 0;
        D_80455800.e2[2].b = 0;
        D_80455800.e2[2].c = 0;
        D_80455800.fc4 = D_80455800.fc8;
        D_80455800.wd0 = 0;
        return 1;
    }
    return 0;
}
