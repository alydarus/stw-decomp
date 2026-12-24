/* 80289f74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func THPSimpleSetBuffer */
#include "match/ctx.h"
// variant 0: D_80455800.e1[i].a = p;       
typedef struct { u8 *a; u8 *b; int c; } E12;
typedef struct {
    u8 pad[0x44]; u32 w44; u32 w48; u8 p4c[0x80 - 0x4c]; u32 w80; u32 w84; u8 p88[0x9c - 0x88];
    u8 *w9c; int wa0; u8 ba4; u8 ba5; u8 ba6; u8 ba7; u8 pa8[0xd4 - 0xa8];
    E12 e1[10]; u8 *w14c; u8 *w150; u8 *w154; int w158; E12 e2[3]; int w180; int w184;
} G;
extern G D_80455800;
#define AL(x) (((x) + 0x1f) & ~0x1f)
void DCInvalidateRange(void *, u32);
int THPSimpleSetBuffer(u8 *buf) {
    if (D_80455800.wa0 != 0 && D_80455800.ba4 == 0) {
        u32 n, a, b;
        u8 *p;
        int i;
        if (D_80455800.ba5 == 1) return 0;
        D_80455800.w14c = buf;
        n = D_80455800.w80 * D_80455800.w84;
        a = AL(n);
        b = AL(n >> 2);
        DCInvalidateRange(buf, a);
        p = buf + a;
        D_80455800.w150 = p;
        DCInvalidateRange(p, b);
        p += b;
        D_80455800.w154 = p;
        DCInvalidateRange(p, b);
        p += b;
        for (i = 0; i < 10; i++) {
            D_80455800.e1[i].a = p;
            p += AL(D_80455800.w44);
            D_80455800.e1[i].c = 0;
        }
        if (D_80455800.ba7) {
            for (i = 0; i < 3; i++) {
                D_80455800.e2[i].a = p;
                D_80455800.e2[i].b = p;
                D_80455800.e2[i].c = 0;
                p += AL(D_80455800.w48 << 2);
            }
        }
        D_80455800.w9c = p;
    }
    return 1;
}

