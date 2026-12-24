/* 8028a504 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func THPSimpleDecode */
#include "match/ctx.h"
// variant 15: sizes++, i++ /  / sizes++, j++ / 
typedef struct { u8 *a; u32 b; int c; } E12;
typedef struct { void *a; void *b; void *c; } F12;
typedef struct {
    u8 pad[0x50]; u32 w50; int w54; u8 p58[0x64 - 0x58]; int w64; u8 p68[4]; u32 w6c; u8 b70[0x98 - 0x70]; u32 w98; u8 p9c[4];
    int wa0; u8 ba4; u8 ba5; u8 ba6; u8 ba7; int wa8; int wac; u32 wb0; int wb4; int wb8; int wbc; u32 wc0; u8 pc4[0xd4 - 0xc4];
    E12 e1[10]; int w14c[4]; F12 e2[3]; int w180; int w184;
} G;
extern G D_80455800;
int THPSimple_VideoDecode(u8 *);
void *THPAudioDecode(void *, u8 *, int);
int OSDisableInterrupts(void);
void OSRestoreInterrupts(int);
int DVDReadAsyncPrio(G *, u8 *, int, int, void (*)(int), int);
void __THPSimpleDVDCallback(int);
static inline void kick(void) {
    if (D_80455800.e1[D_80455800.wb8].c == 0 && D_80455800.wb0 == 0 && D_80455800.wac == 0 && D_80455800.ba4 == 1) {
        if (D_80455800.wc0 > D_80455800.w50 - 1) {
            if (D_80455800.ba6 != 1) return;
            D_80455800.wc0 = 0;
            D_80455800.wa8 = D_80455800.w64;
            D_80455800.wbc = D_80455800.w54;
        }
        D_80455800.wb0 = 1;
        if (DVDReadAsyncPrio(&D_80455800, D_80455800.e1[D_80455800.wb8].a, D_80455800.wbc, D_80455800.wa8, __THPSimpleDVDCallback, 2) != 1) {
            D_80455800.wb0 = 0;
            D_80455800.wac = 1;
        }
    }
}
static inline void kick2(void) { int l = OSDisableInterrupts(); kick(); OSRestoreInterrupts(l); }
int THPSimpleDecode(int idx) {
    int lvl;
    u32 i;
    u8 *buf;
    u32 j;
    u8 *data;
    u32 *sizes;
    if (D_80455800.e1[D_80455800.wb4].c != 0) {
    buf = D_80455800.e1[D_80455800.wb4].a;
    sizes = (u32 *)(buf + 8);
    data = buf + 8 + D_80455800.w6c * 4;
    if (D_80455800.ba7) {
        if (idx < 0 || (u32)idx >= D_80455800.w98) return 4;
        if (D_80455800.e2[D_80455800.w180].c == 0) {
        for (i = 0; i < D_80455800.w6c; sizes++, i++) {
            switch (D_80455800.b70[i]) {
                        case 0:
                if (THPSimple_VideoDecode(data) == 0) return 1;
                break;
            case 1: {
                void *r = THPAudioDecode(D_80455800.e2[D_80455800.w180].a, data + sizes[0] * idx, 0);
                int l = OSDisableInterrupts();
                D_80455800.e2[D_80455800.w180].c = r;
                D_80455800.e2[D_80455800.w180].b = D_80455800.e2[D_80455800.w180].a;
                OSRestoreInterrupts(l);
                if (++D_80455800.w180 >= 3) D_80455800.w180 = 0;
                break;
            }
            }
            data += *sizes;
        }
        } else return 3;
    } else {
        for (j = 0; j < D_80455800.w6c; sizes++, j++) {
            switch (D_80455800.b70[j]) {
            case 0:
                if (THPSimple_VideoDecode(data) == 0) return 1;
                break;
            }
            data += *sizes;
        }
    }
    D_80455800.e1[D_80455800.wb4].c = 0;
    D_80455800.wb4 = D_80455800.wb4 + 1 >= 10 ? 0 : D_80455800.wb4 + 1;
    kick2();
    return 0;
    }
    return 2;
}
