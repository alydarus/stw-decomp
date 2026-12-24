/* 802d7488 EXACT GC/1.2.5n -O4,p -inline auto -str reuse -common off - worker FP func __THPDecompressYUV */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0x692]; u16 h692; u16 h694; char p696[2]; u16 h698; char p69a[0x6b0 - 0x69a]; u32 x6b0, x6b4, x6b8; } G;
extern G *sda_m5990;
extern u32 sda_m599c, sda_m5998;
extern void __THPPrepBitStream(void);
extern void __THPDecompressiMCURow512x448(void);
extern void __THPDecompressiMCURow640x480(void);
extern void __THPDecompressiMCURowNxN(void);
void __THPDecompressYUV(u32 a, u32 b, u32 c) {
    u16 y, h;
    register u32 g6, g5;
    sda_m5990->x6b0 = a;
    sda_m5990->x6b4 = b;
    sda_m5990->x6b8 = c;
    y = sda_m5990->h698;
    h = sda_m5990->h694;
    asm {
        mfspr g5, 0x395
        mfspr g6, 0x396
    }
    sda_m599c = g5;
    sda_m5998 = g6;
    asm {
        li r3, 7
        oris r3, r3, 7
        mtspr 0x395, r3
        li r3, 0x3d04
        oris r3, r3, 0x3d04
        mtspr 0x396, r3
    }
    __THPPrepBitStream();
    if (sda_m5990->h692 == 0x200 && h == 0x1c0) {
        for (; y < h; y += 16) __THPDecompressiMCURow512x448();
    } else if (sda_m5990->h692 == 0x280 && h == 0x1e0) {
        for (; y < h; y += 16) __THPDecompressiMCURow640x480();
    } else {
        for (; y < h; y += 16) __THPDecompressiMCURowNxN();
    }
    g5 = sda_m599c;
    g6 = sda_m5998;
    asm {
        mtspr 0x395, g5
        mtspr 0x396, g6
    }
}
