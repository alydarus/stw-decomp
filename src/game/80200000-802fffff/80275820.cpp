/* 80275820 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_80275820_cpp */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Half { u16 v; Half(u16 x) : v(x) {} };
struct M44 {
    float m[16];
    M44(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float, float);   /* M44_Set */
};
struct Colour {
    u16 r : 5, g : 5, b : 5, a : 1;
    Colour(u8 x, u8 y, u8 z) : r(x >> 3), g(y >> 3), b(z >> 3) {}
};
struct Palette {
    Colour green, blue, red, cyan, white;
    Palette() : green(0, 255, 0), blue(0, 0, 255), red(255, 0, 0), cyan(0, 255, 255), white(255, 255, 255) {}
};
/* w is never set (ORIGINAL READS UNSET VALUE where a Vec4 is stored as a static; fix for PC port) */
struct Vec4 {
    float x, y, z, w;
    Vec4(float a, float b, float c) : x(a), y(b), z(c) {}
};
/* attachment slot: offset and bone id; a table ends with id -1 */
struct Slot {
    float x, y, z;
    int id;
    Slot(int id, const Vec4 &v);   /* fn_8027672c */
    Slot(const Slot &s);           /* fn_80276708 */
};
struct SlotSet {
    int n, i, j;
    Slot **list;
    SlotSet(int n, Slot **list);   /* fn_802766a0 */
};
/* header table, in this file's data at 0x8033f638 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static char thisFile[] = "se_character_fire.cpp";
/* shared header statics; the matrix, the vector after it and the last set are read by 802738f0 and 802746f4 */
static Half g1(0x7fff);
static Half g2(0x4000);
static Palette gc;
M44 D_804535e4(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, -2000.0f, 0, 1);
Vec4 D_80453624 = Vec4(-0.687731f, 0.330746f, 0.0f);
static Slot a0[] = {
    Slot(8, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(7, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(10, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(11, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(-1, Vec4(0.0f, 0.0f, 0.0f)),
};
static Slot a1[] = {
    Slot(1, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(2, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(-1, Vec4(0.0f, 0.0f, 0.0f)),
};
static Slot a2[] = {
    Slot(13, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(14, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(-1, Vec4(0.0f, 0.0f, 0.0f)),
};
static Slot *list0[] = { a0, a1, a2, 0 };
static SlotSet set0(1, list0);
static Slot a3[] = {
    Slot(9, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(8, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(7, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(6, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(10, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(11, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(12, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(-1, Vec4(0.0f, 0.0f, 0.0f)),
};
static Slot a4[] = {
    Slot(1, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(2, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(3, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(-1, Vec4(0.0f, 0.0f, 0.0f)),
};
static Slot a5[] = {
    Slot(13, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(14, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(15, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(-1, Vec4(0.0f, 0.0f, 0.0f)),
};
static Slot *list1[] = { a3, a4, a5, 0 };
static SlotSet set1(2, list1);
static Slot a6[] = {
    Slot(3, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(2, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(1, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(0, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(13, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(11, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(14, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(15, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(-1, Vec4(0.0f, 0.0f, 0.0f)),
};
static Slot *list2[] = { a6, 0 };
static SlotSet set2(1, list2);
static Slot a7[] = {
    Slot(3, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(2, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(1, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(0, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(-1, Vec4(0.0f, 0.0f, 0.0f)),
};
static Slot a8[] = {
    Slot(9, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(8, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(7, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(-1, Vec4(0.0f, 0.0f, 0.0f)),
};
static Slot *list3[] = { a7, a8, 0 };
static SlotSet set3(1, list3);
static Slot a9[] = {
    Slot(3, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(2, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(1, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(0, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(-1, Vec4(0.0f, 0.0f, 0.0f)),
};
static Slot a10[] = {
    Slot(12, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(11, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(10, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(-1, Vec4(0.0f, 0.0f, 0.0f)),
};
static Slot *list4[] = { a9, a10, 0 };
static SlotSet set4(1, list4);
static Slot a11[] = {
    Slot(1, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(0, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(4, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(6, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(-1, Vec4(0.0f, 0.0f, 0.0f)),
};
static Slot a12[] = {
    Slot(8, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(7, Vec4(0.0f, 0.0f, 0.0f)),
    Slot(-1, Vec4(0.0f, 0.0f, 0.0f)),
};
static Slot *list5[] = { a11, a12, 0 };
static SlotSet set5(1, list5);
static Slot a13[] = {
    Slot(12, Vec4(-0.1f, 0.0f, 0.1f)),
    Slot(12, Vec4(-0.4f, 0.0f, 0.1f)),
    Slot(-1, Vec4(0.0f, 0.0f, 0.0f)),
};
Slot *sda_m7b38[] = { a13, 0 };
SlotSet D_80453aa4(8, sda_m7b38);

/* the sets of a burning character, by the mode of CharacterFire_Start */
extern "C" SlotSet *D_8033f6dc[7] = { &set0, &set2, &set3, &set4, &set5, &set1, 0 };
