/* 80074950 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_80074950_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser of one C++ unit. Same start as 8015f7dc and 801620cc: two halfwords in small data, a 4x4 matrix
 * (identity with m[3][1] = -2000) and a table of five RGB5A1 colours, then four lines of screen text 28 pixels apart,
 * 60 ticks each. Their registered destructor is 80074884: it takes the line out of the list at r13-0x7040 (the
 * destructor compiled from this class has the same 34 words). 801f279c, 80166678 and 8007fc88 build the same class
 * inside functions. Class and member names are guesses.
 * D_80360494 stands for the globals between the colours and the first line (0xf8c bytes). They are real: 8005cd28 reads
 * 80360667, 8005ce28 reads and 8005ce38 writes 8036066c, 8014f724 reads 80360740. This initialiser does not touch them, but
 * reaches the lines as offsets from 80360448 (80074ae0 addi 0xfd8), so the space is needed. Their types are not worked out.
 */
struct H16 {
    u16 v;
    H16(u16 x) : v(x) {}
};

struct RGB5A1 {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 a : 1;
    RGB5A1(u32 rgb) : r((rgb >> 16 & 0xff) >> 3), g((rgb >> 8 & 0xff) >> 3), b((rgb & 0xff) >> 3) {}
};

struct M44 {
    f32 m[4][4];
    M44(f32 m00, f32 m01, f32 m02, f32 m03, f32 m10, f32 m11, f32 m12, f32 m13, f32 m20, f32 m21, f32 m22, f32 m23,
        f32 m30, f32 m31, f32 m32, f32 m33)
    {
        m[0][0] = m00; m[0][1] = m01; m[0][2] = m02; m[0][3] = m03;
        m[1][0] = m10; m[1][1] = m11; m[1][2] = m12; m[1][3] = m13;
        m[2][0] = m20; m[2][1] = m21; m[2][2] = m22; m[2][3] = m23;
        m[3][0] = m30; m[3][1] = m31; m[3][2] = m32; m[3][3] = m33;
    }
};

struct Colour {
    u8 r, g, b, a;
    Colour() {}
    Colour(u8 r_, u8 g_, u8 b_, u8 a_) : r(r_), g(g_), b(b_), a(a_) {}
};

extern u16 sda_m7ff4;

struct Line;
extern Line *sda_m7040;
struct Line {
    Line *next;
    char text[0x80];
    int x84;
    f32 x88;
    Colour x8c;
    f32 x90;
    f32 x94;
    f32 x98;
    int x9c;
    int xa0;
    int xa4;
    u8 xa8_7 : 1, xa8_6 : 1, xa8_5 : 1;
    Line(f32 x, f32 y, int time) : x84(-1), x8c(0x7f, 0x7f, 0x7f, 0x80)
    {
        xa4 = 30;
        x90 = 10.0f;
        x94 = 10.0f;
        xa8_7 = 0;
        x98 = 0.0f;
        x88 = 15.0f;
        xa0 = sda_m7ff4;
        xa8_5 = 0;
        xa8_6 = 1;
        x90 = x;
        x94 = y;
        xa4 = time;
    }
    ~Line()
    {
        if (xa8_5) Unlink();
    }
    void Unlink()
    {
        Line **link = &sda_m7040;
        while (*link) {
            if (*link == this) {
                *link = next;
                xa8_5 = 0;
                return;
            }
            link = &(*link)->next;
        }
    }
};

static H16 sda_m7510(0x7fff);
static H16 sda_m750c(0x4000);
static M44 D_80360448(1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, -2000.0f, 0.0f, 1.0f);
static RGB5A1 D_80360488[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
extern "C" char D_80360494[0xf8c];
char D_80360494[0xf8c];
static Line D_8036142c(10.0f, 306.0f, 60);
static Line D_803614e4(10.0f, 334.0f, 60);
static Line D_8036159c(10.0f, 362.0f, 60);
static Line D_80361654(10.0f, 390.0f, 60);
