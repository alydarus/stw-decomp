/* 800ec974 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_800ec974_cpp */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Half { u16 v; Half(u16 x) : v(x) {} };
struct Mtx {
    float m[16];
    Mtx(float a, float b, float c, float d, float e, float f, float g, float h,
        float i, float j, float k, float l, float p, float q, float r, float s) {
        m[0] = a; m[1] = b; m[2] = c; m[3] = d;
        m[4] = e; m[5] = f; m[6] = g; m[7] = h;
        m[8] = i; m[9] = j; m[10] = k; m[11] = l;
        m[12] = p; m[13] = q; m[14] = r; m[15] = s;
    }
};
struct Colour {
    u16 r : 5, g : 5, b : 5, a : 1;
    Colour(u8 x, u8 y, u8 z) : r(x >> 3), g(y >> 3), b(z >> 3) {}
};
struct Palette {
    Colour green, blue, red, cyan, white;
    Palette() : green(0, 255, 0), blue(0, 0, 255), red(255, 0, 0), cyan(0, 255, 255), white(255, 255, 255) {}
};
extern "C" {
extern char D_8031d160[];            /* difficulty menu text buffer */
extern u8 D_803a7b14[];
char *strncpy(char *, const char *, unsigned long);
}
enum { KEYS = 358, PADS = 24 };
struct Rgba { u8 r, g, b, a; void Set(u8 x, u8 y, u8 z, u8 w) { r = x; g = y; b = z; a = w; } };
/* developer options: one on/off byte and one timer per entry */
struct DebugOptions {
    Rgba text, back;
    float x8, xc, x10, x14, x18;
    char x1c[4];
    int x20, x24;
    u8 on[KEYS];
    int held[PADS];
    int timer[KEYS];
    int x788, x78c, x790;
    u8 x794, x795, x796, x797, x798, x799;
    char x79a[0x12];
    u8 x7ac, x7ad;
    int x7b0;
    char x7b4[0x10];
    int x7c4, x7c8;

    void Reset() {
        x8 = 12.0f;
        xc = 13.0f;
        x788 = 0;
        x78c = 0;
        D_8031d160[0x4840] = 0;
        x7c8 = 0;
        for (int i = 0; i < KEYS; i++) {
            on[i] = 0;
            timer[i] = -1;
        }
    }
    void ReleaseKeys() {
        for (int i = 0; i < PADS; i++) held[i] = 0;
        x790 = 0;
        x794 = 0;
    }
    void MarkDifficulty() {
        if (D_803a7b14[0x28] == 0) on[0x1e] = 1;
        else if (D_803a7b14[0x28] == 1) on[0x1d] = 1;
        else if (D_803a7b14[0x28] == 2) on[0x1c] = 1;
        else on[0x1b] = 1;
    }
    /* runs before x7ac / x7ad are set below: they are still zero from the static storage */
    void Sync() {
        x797 = 0;
        u8 both = x7ad;
        on[0xdb] = x7ac;
        on[0x34] = both;
        on[0x35] = both;
        x799 = 0;
    }
    DebugOptions() {
        Reset();
        ReleaseKeys();
        MarkDifficulty();
        Sync();
        text.Set(0x40, 0x40, 0x40, 0x80);
        back.Set(0x40, 0, 0, 0x80);
        x10 = 150.0f;
        x14 = 30.0f;
        x18 = 0.0f;
        x20 = 400;
        x24 = 100;
        x795 = 0;
        x796 = 0;
        x797 = 0;
        x7ac = 0;
        x7ad = 0;
        x7b0 = 0;
        x7c4 = 0;
    }
};
struct TextLines {
    char x0[0x28];
    char buf[0xc80];
    char *line;
    int count;
    TextLines() : line(buf), count(0) {}
    ~TextLines();   /* fn_800ecc94 */
};
struct Profile {
    int x0, x4, x8, xc, x10, x14;
    char name[0x20];
    Profile(const char *s) : x0(0), x4(0), x8(0), xc(0), x10(0), x14(0) {
        strncpy(name, s, 0x1e);
        name[0x1f] = 0;
    }
};
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f9f40
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802fa0eb */
static const char *earlierText[55] = {
    "<",
    ">",
    "=",
    "<=",
    ">=",
    "!=",
    "+",
    "-",
    "*",
    "/",
    "%d",
    "%f",
    "%.02f",
    "%.03f",
    "",
    "Back",
    "checkpoint: %d",
    "No checkpoint",
    "Cross on Bone '%s' (%d)",
    "MOVIE.LRF",
    "debug_menu.sav",
    "\n",
    "\n\n",
    "Warning-->",
    "normal",
    "sparring",
    "superman",
    "invincible",
    "PCP addict",
    "damage magnet",
    "deadman",
    "survivor",
    "VIP",
    "duno???",
    "Camera",
    "Missile",
    "Standard",
    "Traversible",
    "Pathfind",
    "col type: Unknown",
    "Stone",
    "Wood",
    "Metal",
    "Earth",
    "Gravel",
    "Fence",
    "Stone_slippy",
    "Wood_slippy",
    "Metal_slippy",
    "Earth_slippy",
    "Gravel_slippy",
    "Fence_slippy",
    "Fire",
    "Fall_to_floor",
    "col material: Unknown",
};

/* shared header statics */
static Half g1(0x7fff);
static Half g2(0x4000);
static Mtx gm(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, -2000.0f, 0, 1);
static Palette gc;
static DebugOptions goptions;
static TextLines glines;
static Profile gprofile("vu1 render");
