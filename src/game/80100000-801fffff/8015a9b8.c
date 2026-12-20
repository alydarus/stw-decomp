/* 8015a9b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8015a9b8 */
#include "match/ctx.h"
typedef unsigned char u8;
extern float sda13_m6cf0, sda13_m6cec, sda13_m6ce8;
extern u8 sda13_m6dbb, sda13_m6dba;
typedef struct { int p; float f; } Ob;
extern char D_8044ab24[];
extern char E_803a92a4[];
typedef struct { char p[4]; float f4, f8, fc; } Eg;
extern void fn_80263f98(void *);
void fn_8015a9b8(void) {
    float k1 = sda13_m6cf0;
    float k2;
    Ob *p;
    Eg *e;
    sda13_m6dba = 0;
    sda13_m6dbb = 0;
    p = (Ob *)(D_8044ab24 + 8);
    p->f = k1;
    fn_80263f98(p);
    k2 = sda13_m6cec;
    p = (Ob *)(D_8044ab24 + 0x10);
    e = (Eg *)E_803a92a4;
    e->f4 = k1;
    p->f = k2;
    fn_80263f98(p);
    k1 = sda13_m6ce8;
    p = (Ob *)(D_8044ab24 + 0x18);
    e = (Eg *)E_803a92a4;
    e->f8 = k2;
    p->f = k1;
    fn_80263f98(p);
    e = (Eg *)E_803a92a4;
    e->fc = k1;
}
