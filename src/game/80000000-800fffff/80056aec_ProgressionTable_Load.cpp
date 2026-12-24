/* 80056aec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ProgressionTable_Load */
/* Field names: max_health (battlestats_generated.h); max_power (8005697c, 80056aec: CHARACTER_PROGRESSION.TXT). */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

#include "match/ctx.h"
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
    sink("<"); /* 0x172 */
    sink(">"); /* 0x174 */
    sink("="); /* 0x176 */
    sink("<="); /* 0x178 */
    sink(">="); /* 0x17b */
    sink("!="); /* 0x17e */
    sink("+"); /* 0x181 */
    sink("-"); /* 0x183 */
    sink("*"); /* 0x185 */
    sink("/"); /* 0x187 */
    sink(""); /* 0x189 */
    sink("ENTITIES\\character_progression.txt"); /* 0x18a */
    sink(" %n"); /* 0x1ad */
    sink("%s%n"); /* 0x1b1 */
    sink("SWORD"); /* 0x1b6 */
    sink(" %d%s"); /* 0x1bc */
    sink("OFF"); /* 0x1c2 */
    sink("BOW"); /* 0x1c6 */
    sink("SPEAR"); /* 0x1ca */
    sink("AXE"); /* 0x1d0 */
    sink("TWIN_SWORDS"); /* 0x1d4 */
    sink("CHARACTER_PROG"); /* 0x1e0 */
    sink(" %d"); /* 0x1ef */
}
typedef unsigned char u8;
struct PackedFile {
    PackedFile();
    ~PackedFile();
    int x0, x4;
    char *x8;
    int xc;
    char *eof;
    char *next;
    int x18;
    virtual void v0();
    virtual void open(void *, int);
    virtual void v2();
    virtual void f5();
    virtual void v4();
    virtual void v5();
    virtual u8 fill();
    void Open(void *p) { open(p, 0); }
    char Get() { if (next == x8 && !fill()) return -1; return *next++; }
};
typedef struct T { int a; } T;
typedef struct O {
    int x0[6];
    short max_power, max_health;
    int x1c;
    u8 b20[6];
    u8 b26[6];
} O;
typedef struct C { char p0[0x24]; char name[1]; } C;
extern char D_80361984[];
/* rodata head of this TU (DOL 802ec138): grey ramp colour tables, angle-sector floats, ints, 1/2/3 - used by the TU's other functions */
static const unsigned int D_802ec138[15] = {0x101010ff, 0x202020ff, 0x303030ff, 0x404040ff, 0x505050ff, 0x606060ff, 0x707070ff, 0x808080ff, 0x909090ff, 0xa0a0a0ff, 0xb0b0b0ff, 0xc0c0c0ff, 0xd0d0d0ff, 0xe0e0e0ff, 0xf0f0f0ff};
static const unsigned int D_802ec174[15] = {0x10101000, 0x20202000, 0x30303000, 0x40404000, 0x50505000, 0x60606000, 0x70707000, 0x80808000, 0x90909000, 0xa0a0a000, 0xb0b0b000, 0xc0c0c000, 0xd0d0d000, 0xe0e0e000, 0xf0f0f000};
static const float D_802ec1b0[8] = {-2.7488935f, -0.392699093f, -1.17809725f, 1.17809725f, 0.392699093f, 2.7488935f, 1.96349537f, -1.96349537f};
static const int D_802ec1d0[3] = {13, 4, 1};
static const float D_802ec1dc[3] = {1.0f, 2.0f, 3.0f};
void pad_data(const void **p) { p[0] = D_802ec138; p[1] = D_802ec174; p[2] = D_802ec1b0; p[3] = D_802ec1d0; p[4] = D_802ec1dc; }
extern "C" char *strcat(char *, const char *);
extern "C" int stricmp(const char *, const char *);
extern "C" int sscanf(const char *, const char *, ...);
extern "C" void __ct__10UNI_STRINGFPCc(T *, char *);
extern "C" void *c_str__10UNI_STRINGFv(T *);
extern "C" void __dt__10UNI_STRINGFv(T *, int);
extern "C" C *Sections_GetCurrent(char *);
extern "C" void Close__10PackedFileFv(PackedFile *);
static inline void scpy(char *d, const char *s) {
    while ((*d++ = *s++) != 0);
}
extern "C" void ProgressionTable_Load(O *o) {
    char path[0x100];
    int v;
    int n;
    int n2;
    int a, b, c, d, e;
    T tmp;
    int i;
    v = -1;
    for (i = 0; i < 6; i++) {
        o->x0[i] = 3;
        o->b20[i] = 0;
        o->b26[i] = 0;
    }
    o->max_power = 10;
    o->max_health = 10;
    o->x1c = 5;
    if (Sections_GetCurrent(D_80361984)) scpy(path, Sections_GetCurrent(D_80361984)->name);
    else scpy(path, "");
    strcat(path, "ENTITIES\\character_progression.txt");
    PackedFile f;
    __ct__10UNI_STRINGFPCc(&tmp, path);
    f.Open(c_str__10UNI_STRINGFv(&tmp));
    __dt__10UNI_STRINGFv(&tmp, -1);
    while (f.next != f.eof) {
        char line[128] = "";
        char *p = line;
        char ch;
        char *s;
        do {
            ch = f.Get();
            *p++ = ch;
        } while (ch != '\n');
        *p = 0;
        s = line;
        n = 0;
        sscanf(s, " %n", &n);
        s += n;
        char key[128] = "";
        char val[128] = "";
        n2 = 0;
        if (sscanf(s, "%s%n", key, &n2) != 1) continue;
        s += n2;
        if (stricmp(key, "SWORD") == 0) {
            sscanf(s, " %d%s", &a, val);
            if (--a >= 0) o->x0[0] = a;
            if (stricmp(val, "OFF") == 0) o->b20[0] = 0;
            else o->b20[0] = 1;
        }
        if (stricmp(key, "BOW") == 0) {
            sscanf(s, " %d%s", &b, val);
            if (--b >= 0) o->x0[4] = b;
            if (stricmp(val, "OFF") == 0) o->b20[4] = 0;
            else o->b20[4] = 1;
        }
        if (stricmp(key, "SPEAR") == 0) {
            sscanf(s, " %d%s", &c, val);
            if (--c >= 0) o->x0[1] = c;
            if (stricmp(val, "OFF") == 0) o->b20[1] = 0;
            else o->b20[1] = 1;
        }
        if (stricmp(key, "AXE") == 0) {
            sscanf(s, " %d%s", &d, val);
            if (--d >= 0) o->x0[2] = d;
            if (stricmp(val, "OFF") == 0) o->b20[2] = 0;
            else o->b20[2] = 1;
        }
        if (stricmp(key, "TWIN_SWORDS") == 0) {
            sscanf(s, " %d%s", &e, val);
            if (--e >= 0) {
                o->x0[3] = e;
                o->x0[5] = e;
            }
            if (stricmp(val, "OFF") == 0) {
                o->b20[3] = 0;
                o->b20[5] = 0;
            } else {
                o->b20[3] = 1;
                o->b20[5] = 1;
            }
        }
        if (stricmp(key, "CHARACTER_PROG") == 0) {
            sscanf(s, " %d", &v);
        }
    }
    o->max_health = v * 0x85;
    o->max_power = v * 100;
    for (i = 0; i < 6; i++) {
        if (o->x0[i] != 3) {
            if (o->x0[i] > 0) o->b26[i] = 1;
            o->x0[i] = v - 1;
        }
    }
    Close__10PackedFileFv(&f);
}
