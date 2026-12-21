/* 80289b50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_80289b50; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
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
typedef struct { u32 n; u8 kind[0x10]; } Hdr6c;
typedef struct {
    u8 pad[0x3c]; char x3c[4]; u32 x40; u8 p44[0x54 - 0x44]; int w54; u8 p58[4]; int x5c; u8 p60[4]; int w64; u8 p68[4];
    Hdr6c h6c; u8 x80[0xc]; u8 x8c[0x10]; u8 p9c[4];
    int wa0; u8 ba4; u8 ba5; u8 ba6; u8 ba7; int wa8; int wac; int wb0; int wb4; int wb8; int wbc; u32 wc0; f32 fc4; f32 fc8; f32 fcc; int wd0;
    u8 pd4[0x158 - 0xd4]; int w158; u8 p15c[0x180 - 0x15c]; int w180; int w184;
} G;
extern G D_80455800;
extern u8 D_804559a0[];
extern int sda13_m60a0;
void memset(void *, int, u32);
void memcpy(void *, void *, u32);
int fn_8029e6c8(void *, G *);
int fn_80006b84(G *, void *, int, int);
void fn_8029e790(G *);
int fn_802cd17c(const char *, const char *);
int fn_80289b50(void *file) {
    int off;
    u32 i;
    if (sda13_m60a0 == 0) return 0;
    if (D_80455800.wa0 != 0) return 0;
    memset(D_80455800.x80, 0, 0xc);
    memset(D_80455800.x8c, 0, 0x10);
    if (fn_8029e6c8(file, &D_80455800) == 0) return 0;
    if (fn_80006b84(&D_80455800, D_804559a0, 0x40, 0) < 0) {
        fn_8029e790(&D_80455800);
        return 0;
    }
    memcpy(D_80455800.x3c, D_804559a0, 0x30);
    if (fn_802cd17c(D_80455800.x3c, "THP") != 0) {
        fn_8029e790(&D_80455800);
        return 0;
    }
    if (D_80455800.x40 != 0x11000) {
        fn_8029e790(&D_80455800);
        return 0;
    }
    off = D_80455800.x5c;
    if (fn_80006b84(&D_80455800, D_804559a0, 0x20, off) < 0) {
        fn_8029e790(&D_80455800);
        return 0;
    }
    memcpy(&D_80455800.h6c, D_804559a0, 0x14);
    off += 0x14;
    D_80455800.ba7 = 0;
    for (i = 0; i < D_80455800.h6c.n; i++) {
        switch (D_80455800.h6c.kind[i]) {
        case 0:
            if (fn_80006b84(&D_80455800, D_804559a0, 0x20, off) < 0) {
                fn_8029e790(&D_80455800);
                return 0;
            }
            memcpy(D_80455800.x80, D_804559a0, 0xc);
            off += 0xc;
            break;
        case 1:
            if (fn_80006b84(&D_80455800, D_804559a0, 0x20, off) < 0) {
                fn_8029e790(&D_80455800);
                return 0;
            }
            memcpy(D_80455800.x8c, D_804559a0, 0x10);
            off += 0x10;
            D_80455800.ba7 = 1;
            break;
        default:
            return 0;
        }
    }
    D_80455800.wa8 = D_80455800.w64;
    D_80455800.wbc = D_80455800.w54;
    D_80455800.wb8 = 0;
    D_80455800.wc0 = 0;
    D_80455800.wac = 0;
    D_80455800.w158 = -1;
    D_80455800.wb4 = 0;
    D_80455800.w180 = 0;
    D_80455800.w184 = 0;
    D_80455800.ba4 = 0;
    D_80455800.ba5 = 0;
    D_80455800.ba6 = 0;
    D_80455800.wa0 = 1;
    D_80455800.fc4 = 127.0f;
    D_80455800.fc8 = D_80455800.fc4;
    D_80455800.wd0 = 0;
    return 1;
}
