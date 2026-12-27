/* __sinit @ 801702b8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The .ctors entry at 802de114 targets 801702b8. GC 80170368/374 passes 80170508 as the constructor for
 * 87 records of size 0x84. This unit emits the three instructions at 80170508; its type name is an address label.
 * The writable matrix, five colours and table begin at 803c2e08, +0x40 and +0x4c. The table is used at 8016e8c4.
 * At 8016d24c..270 four address loads use the four successive eight-byte objects at 804790d8..f0.
 * GC 80170470..490 and Xbox a0120..a0139 initialise the nine remap entries and health of one record before advancing.
 * 8004d2f4 and 8004e4a4 read the remap using the same +0x40 displacement. The original C++ inline boundary is unknown.
 * The names at +0x40 and +0x52 follow battlestats_generated.h; the record stride here is 0x84. */
#include "match/ctx.h"

extern "C" void *memset(void *, int, u32);

struct H16 {
    explicit H16(u16 value) : v(value) {}
    u16 v;
};

struct RGB5A1 {
    u16 red : 5, green : 5, blue : 5, alpha : 1;
    RGB5A1(u32 rgb) : red(rgb >> 19), green((rgb >> 11) & 31), blue((rgb >> 3) & 31) {}
};

struct MatrixRow {
    f32 x, y, z, w;
    MatrixRow(f32 x_, f32 y_, f32 z_, f32 w_) : x(x_), y(y_), z(z_), w(w_) {}
};

struct TranslationY {
    MatrixRow right, up, forward, translation;
    explicit TranslationY(f32 offset)
        : right(1, 0, 0, 0), up(0, 1, 0, 0), forward(0, 0, 1, 0), translation(0, offset, 0, 1) {}
};

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](int i) { return m[i]; }
};

struct BattleStatsRecord {
    f32 x0[15];
    u8 gore_colour[3];
    u8 p3f;
    Arr<u16, 9> impact_level_remap;
    u16 max_health;
    u8 p54[0x80 - 0x54];
    s16 keyword_count;
    u8 p82[2];
    BattleStatsRecord() : keyword_count(0) {}
    void init_x40()
    {
        s8 j;
        for (j = 0; j < 9; j++) impact_level_remap[j] = j;
        max_health = 1;
    }
};

struct Table_803c2e54 {
    BattleStatsRecord rec[87];
    u8 x2cdc[0x3f];
    u8 x2d1b;
    s16 x2d1c;
    int x2d20;
    u8 x2d24;
    f32 x2d28;
    f32 x2d2c;
    f32 x2d30;
    Table_803c2e54()
    {
        s8 i;
        x2d24 = 1;
        x2d1b = 1;
        x2d1c = 50;
        x2d20 = 10;
        memset(x2cdc, 0, sizeof(x2cdc));
        memset(rec, 0, sizeof(rec));
        for (i = 0; i < 87; i++) {
            rec[i].init_x40();
        }
        x2d28 = 1.0f;
        x2d2c = 1.0f;
        x2d30 = 3.0f;
    }
};

struct Pair_804790d8 {
    int x0;
    u8 x4;
    Pair_804790d8() : x0(0), x4(1) {}
};

static H16 sda_m6bb0(0x7fff);
static H16 sda_m6bac(0x4000);
static TranslationY D_803c2e08(-2000.0f);
static RGB5A1 D_803c2e48[5] = { 0x00ff00, 0x0000ff, 0xff0000, 0x00ffff, 0xffffff };
Table_803c2e54 D_803c2e54;
Pair_804790d8 sda_m6ba8;
Pair_804790d8 sda_m6ba0;
Pair_804790d8 sda_m6b98;
Pair_804790d8 sda_m6b90;
