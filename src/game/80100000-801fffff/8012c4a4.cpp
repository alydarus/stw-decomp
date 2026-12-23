/* 8012c4a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP1RP1Wii */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned long size_t;
typedef void (*F)();
extern "C" void fn_8012d07c(), fn_8012d09c(), fn_8012d0bc(), fn_8012d0dc();    /* the four handlers stored below */
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fad60
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" void fn_8007bad8(const char *, ...);
extern "C" int Rng_int(void *, int);
extern int sda_m6630;
extern float sda_m8000;
struct Pool { char buf[0x81c]; int used;
    void *Alloc(int n) { int o = used; used += n; if (used >= 0x81c) { fn_8007bad8("Fatal Error - out of character memory pool data: this character type needs at least %d\n", used); return 0; } return buf + o; } };
inline void *operator new(size_t n, Pool *p) { return p->Alloc(n); }
struct T6 { char p[0x6a]; signed char b6a; };
struct Character { char p[0x310]; T6 *x310; char q[0x620 - 0x314]; Pool pool; };
struct Q;
struct CombatManager { char p[0x10c]; Q *x10c; char q[0x128 - 0x110]; u8 c0:1, c1:1, c2:1, c3:1, c4:1, c5:1, c6:1, c7:1; };
struct Q { int x0; Character *x4; int x8; char pc[8]; u8 b14, b15, b16;
    virtual ~Q(); int x1c;
    Q(Character *w) { x4 = w; x0 = 0; float f = 0.1f * (float)x4->x310->b6a; if (f > 0.0f) x8 = Rng_int(&sda_m6630, (int)(sda_m8000 * f)) + 1; else x8 = 0; b15 = 0; b14 = 0; b16 = 0; } };
struct A_8031cd00 { virtual ~A_8031cd00(); int x4; A_8031cd00() {} };
struct M { F x8; int xc; F x10, x14, x18; int x1c; M() { x8 = fn_8012d0dc; xc = 0; x10 = fn_8012d0bc; x14 = fn_8012d09c; x18 = fn_8012d07c; x1c = 0x16; } };
struct B_8031ccf0 : A_8031cd00, M {
    int x20; int x24; CombatManager *x28; Character *x2c; int x30, x34; short x38; u8 x3a; int x3c, x40;
    B_8031ccf0(CombatManager *a, Character *b, int c, int d) { x24 = 0; x28 = a; x2c = b; x30 = c; x34 = d; x3a = 1; x3c = 0; x40 = 0; x38 = 0; }
    virtual ~B_8031ccf0();
};
struct Ranged : B_8031ccf0 { int x44; u8 b48; Ranged(CombatManager *a, Character *b, int c, int d); virtual ~Ranged(); };
Ranged::Ranged(CombatManager *a, Character *b, int c, int d) : B_8031ccf0(a, b, c, d) {
    b48 = 0;
    x28->x10c = new (&x2c->pool) Q(x2c);
    x28->c6 = 1;
}
