/* 80254020 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hints_CreateTips */
#include "match/ctx.h"
typedef struct T { void *vt; } T;
typedef struct O { char p[0xc8]; T **xc8; unsigned xcc; } O;
typedef struct B { char p[0x40]; int x40; int x44; int x48; int x4c; char p50[8]; int x58; } B;
extern B D_80449338;
extern char D_8033d8f0[];
extern char D_8033d920[];
extern char D_8033d940[];
extern char D_8033d960[];
extern char D_8033d980[];
extern char D_8033d9a0[];
extern char D_8033d9c0[];
extern char D_8033d9e0[];
extern char D_8033da00[];
extern char D_8033da20[];
extern char D_8033da40[];
extern char D_8033da60[];
extern char D_8033da80[];
extern char D_8033daa0[];
extern char D_8033dac0[];
extern char D_8033dae0[];
extern char D_8033db00[];
extern char D_8033db20[];
extern char D_8033db40[];
extern char D_8033db60[];
extern char D_8033db80[];
extern char D_8033dba0[];
extern char D_8033dbc0[];
extern char D_8033dbe0[];
extern char D_8033dc00[];
extern char D_8033dc20[];
extern char D_8033dc40[];
extern char D_8033dc60[];
extern char D_8033dc80[];
extern char D_8033dca0[];
extern char D_8033dcc0[];
extern char D_8033dce0[];
extern char D_8033dd00[];
extern char D_8033dd20[];
extern void *Memory_Alloc(int, char *, const char *, int, int);
extern void *__ct__10X_8033d900Fiiii(void *, int, int, int, int);
extern void *__ct__10O_8033d900Fiii(void *, int, int, int);
extern void sink(const char *);
void strpad_fn(void) {
    sink("PIXEL_FORMAT_555 "); /* 0x0 */
    sink("PIXEL_FORMAT_565 "); /* 0x12 */
    sink("PIXEL_FORMAT_1555"); /* 0x24 */
    sink("PIXEL_FORMAT_4444"); /* 0x36 */
    sink("PIXEL_FORMAT_888 "); /* 0x48 */
    sink("PIXEL_FORMAT_8888"); /* 0x5a */
    sink("PIXEL_FORMAT_X888"); /* 0x6c */
    sink("PIXEL_FORMAT_GREY"); /* 0x7e */
    sink("PIXEL_FORMAT_DXT1"); /* 0x90 */
    sink("PIXEL_FORMAT_DXT2"); /* 0xa2 */
    sink("PIXEL_FORMAT_DXT3"); /* 0xb4 */
    sink("PIXEL_FORMAT_DXT4"); /* 0xc6 */
    sink("PIXEL_FORMAT_DXT5"); /* 0xd8 */
    sink("PIXEL_FORMAT_COUNT"); /* 0xea */
    sink("COMPRESSED_PIXEL_FORMAT_DXT1"); /* 0xfd */
    sink("COMPRESSED_PIXEL_FORMAT_DXT3"); /* 0x11a */
    sink("COMPRESSED_PIXEL_FORMAT_DXT5"); /* 0x137 */
    sink("COMPRESSED_PIXEL_FORMAT_COUNT"); /* 0x154 */
    sink("KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo"); /* 0x172 */
    sink("<"); /* 0x1ab */
    sink(">"); /* 0x1ad */
    sink("="); /* 0x1af */
    sink("<="); /* 0x1b1 */
    sink(">="); /* 0x1b4 */
    sink("!="); /* 0x1b7 */
    sink("+"); /* 0x1ba */
    sink("-"); /* 0x1bc */
    sink("*"); /* 0x1be */
    sink("/"); /* 0x1c0 */
    sink("_MM_end_of_tutorial_shrine_camera"); /* 0x1c2 */
}
static inline void push(O *o, T *p) {
    T **s = o->xc8 + o->xcc++;
    if (s) *s = p;
}
static inline void add4(O *o, int a, int b, int c, int d, char *vt) {
    T *p = (T *)Memory_Alloc(0x20, D_8033d8f0, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) {
        __ct__10X_8033d900Fiiii(p, a, b, c, d);
        p->vt = vt;
    }
    push(o, p);
}
static inline void add3(O *o, int a, int b, int c, char *vt) {
    T *p = (T *)Memory_Alloc(0x20, D_8033d8f0, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (p) {
        __ct__10O_8033d900Fiii(p, a, b, c);
        p->vt = vt;
    }
    push(o, p);
}
void Hints_CreateTips(O *o, unsigned n) {
    if (n == 50) n = 1;
    if (n == 1) {
        add4(o, 0, 0x89, 0xad, 0x106, D_8033dd20);
        add4(o, 1, 0x8a, 0xae, 0x107, D_8033dd00);
        add4(o, 10, 0x99, 0xb9, 0x113, D_8033db60);
        add4(o, 7, 0x98, 0xc1, 0x119, D_8033db80);
        add4(o, 5, 0x8d, 0xb0, 0x109, D_8033dce0);
        add4(o, 6, 0x8e, 0xb1, 0x10a, D_8033dcc0);
        add4(o, 0xc, 0x94, 0xb6, 0x110, D_8033dc00);
        add4(o, 0xd, 0x95, 0xb7, 0x111, D_8033dbe0);
        add4(o, 0xb, 0x9a, 0xba, 0x114, D_8033db40);
        add4(o, 0xe, 0x9d, 0xbd, 0x117, D_8033dae0);
        add4(o, 0xf, 0x9e, 0xbe, 0x118, D_8033dac0);
        add4(o, 0x19, 0xa1, 0xc6, 0x11e, D_8033da60);
        add4(o, 8, 0x92, 0xb4, 0x10d, D_8033dc40);
        add4(o, 9, 0x93, 0xb5, 0x10f, D_8033dc20);
        add4(o, 0x18, 0x9f, 0xbf, 0x11a, D_8033daa0);
        add4(o, 0x15, 0x97, 0xb8, 0x119, D_8033dba0);
        add3(o, 0x22, 0xa2, 199, D_8033da40);
    } else if (n == 2) {
        add4(o, 0x17, 0x96, 0xc4, 0x11d, D_8033dbc0);
        add3(o, 0x21, 0xa0, 0xc0, D_8033da80);
        add4(o, 0x18, 0x9f, 0xbf, 0x11a, D_8033daa0);
        add4(o, 0x15, 0x97, 0xb8, 0x119, D_8033dba0);
    } else if (n == 3) {
        add4(o, 0x10, 0x8f, 0xb2, 0x10b, D_8033dca0);
        add4(o, 0x11, 0x90, 0xb3, 0x10c, D_8033dc80);
        add4(o, 0x16, 0x91, 0xc5, 0x11c, D_8033dc60);
        add4(o, 0x12, 0x9b, 0xbb, 0x115, D_8033db20);
        add4(o, 0x13, 0x9c, 0xbc, 0x116, D_8033db00);
        add4(o, 0x15, 0x97, 0xb8, 0x119, D_8033dba0);
        add4(o, 0x1c, 0xa6, 0xcb, 0x108, D_8033d9c0);
    } else if (n == 5) {
        add4(o, 0x1d, 0xa7, 0xcc, 0x10e, D_8033d9a0);
        add4(o, 0x1e, 0xa8, 0xcd, 0x113, D_8033d980);
    } else if (n == 6) {
        add4(o, 0x1f, 0xa9, 0xce, 0x108, D_8033d960);
    } else if (n == 8) {
        add4(o, 0x1a, 0xa3, 200, 0x10b, D_8033da20);
        add4(o, 0x1b, 0xa4, 0xc9, 0x11e, D_8033da00);
    } else if (n == 11) {
        add3(o, 0x23, 0xa5, 0xca, D_8033d9e0);
    } else if (n == 14) {
        add3(o, 0x24, 0xaa, 0xcf, D_8033d940);
        add3(o, 0x25, 0xab, 0xd0, D_8033d920);
    }
    if (n < 3) {
        D_80449338.x40 = 0;
        D_80449338.x44 = 0;
        D_80449338.x58 = 0;
        D_80449338.x48 = 0;
        D_80449338.x4c = 0;
    }
}
