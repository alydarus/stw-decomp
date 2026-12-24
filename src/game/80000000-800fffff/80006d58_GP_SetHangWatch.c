/* 80006d58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GP_SetHangWatch */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef union { u8 c; u16 s; u32 i; } WG;
#define W (*(volatile WG *)0xCC008000)
extern int sda_m7904;
extern void *sda_m78fc;
extern void GP_CheckHang(void);
extern void VISetPreRetraceCallback(void (*)(void));
extern void GXSetGPMetric(int, int);
void GP_SetHangWatch(void *p) {
    if (p) {
        sda_m7904 = 1;
        sda_m78fc = p;
        VISetPreRetraceCallback(GP_CheckHang);
        GXSetGPMetric(0x23, 0x16);
        W.c = 0x61;
        W.i = 0x2402c004;
        W.c = 0x61;
        W.i = 0x23000020;
        W.c = 0x10;
        W.s = 0;
        W.s = 0x1006;
        W.i = 0x84400;
    } else {
        sda_m7904 = 0;
        sda_m78fc = 0;
        W.c = 0x61;
        W.i = 0x24000000;
        W.c = 0x61;
        W.i = 0x23000000;
        W.c = 0x10;
        W.s = 0;
        W.s = 0x1006;
        W.i = 0;
        VISetPreRetraceCallback(0);
    }
}
