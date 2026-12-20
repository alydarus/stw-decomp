/* 8020fed8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8020fed8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[8]; } S8;
typedef struct { char p[0x3f8]; float x3f8; char p3fc[0x404 - 0x3fc]; float x404; float x408; float x40c; char p410[4]; int x414; int x418;
    char p41c[0xfd8 - 0x41c]; float xfd8; char pfdc[4]; u8 xfe0, xfe1, xfe2, xfe3; float xfe4; float xfe8; float xfec; } P;
typedef struct { char p[0x10]; } O;
extern S8 sda13_m6630;
extern int fn_80206140(S8 *, int, int);
extern float fn_80206100(S8 *);
void fn_8020fed8(O *o, float k) {
    P *p;
    int i;
    if ((fn_80206140(&sda13_m6630, 0, 0x3f) & 7) == 0) return;
    for (i = 0; i < 20; i++) {
        p = (P *)((char *)o + i * 0x98);
        if (p->x418 == 0) {
            u8 c;
            p->x414 = 0;
            p->x418 = (fn_80206140(&sda13_m6630, 6, 0x1e) + 1) & ~1;
            p->x404 = 6.2831854820251465f * fn_80206100(&sda13_m6630);
            p->x408 = 6.2831854820251465f * fn_80206100(&sda13_m6630);
            p->x40c = 6.2831854820251465f * fn_80206100(&sda13_m6630);
            p->x3f8 = k * fn_80206100(&sda13_m6630) + k;
            p->xfe4 = 0.019999999552965164f + p->x404;
            p->xfe8 = p->x408;
            p->xfec = 0.019999999552965164f + p->x40c;
            p->xfd8 = 0.75f * p->x3f8;
            c = fn_80206140(&sda13_m6630, 0x20, 0x40);
            p->xfe0 = c;
            p->xfe1 = 0x20;
            p->xfe2 = c;
            p->xfe3 = 0;
        }
    }
}
