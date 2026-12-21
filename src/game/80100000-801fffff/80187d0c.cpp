/* 80187d0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80187d0c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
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
"DATA\\SOUND\\SCRIPTS\\MISC.TXT",
"SOUND_CAMERA",
"SCALE",
"CHARACTER_SOUND",
"FALL_SPEED",
"GENERAL_SETTINGS",
"SOUND_ENABLED",
"DO_WE_PLAY_MUSIC",
"DO_WE_PLAY_GRID",
"SET_GC_VOLUME_ROLLOFF",
"GC_SFX_VOLUME",
"GC_CUTSCENE_VOLUME",
"GC_MUSIC_VOLUME",
"GC_SPEECH_VOLUME",
"GC_DOPPLER_SCALE",
"GC_DISTANCE_SCALE",
"GC_PITCH_SCALE",
"SPEECH",
"DO_WE_FADE_STREAMS",
"GC_MUSIC_AND_AMBIENT_VOLUME",
"FADE_IN_AMOUNT",
"FADE_OUT_AMOUNT",
"SOUND_GRID",
"WIDTH",
"HEIGHT",
"SMALL_THRESHOLD",
"MEDIUM_THRESHOLD",
"LARGE_THRESHOLD",
"NUMBER_OF_FRAMES_PER_UPDATE",
"MAXIMUM_NUMBER_OF_CHARACTERS_PER_GRID_TO_CHECK",
"DURATION_OF_SAMPLES",
"NUMBER_OF_NODES",
"+++3D samples used [%d].\012+++2D samples used [%d].\012+++3D streams used [%d].\012+++2D streams used [%d].\012+++Stereo streams used [%d].\012",
"Sound ram used: %d of a maximum %d.\012",
"GC_HW2_Release_Prefix.h",
"\\PACK\\",
"\\%s%s",
"game_sound_loading.cpp",
"BLANK",
"frontend",
"DATA\\SOUND\\EW\\",
"DATA\\SOUND\\SCRIPTS\\ENGLISH\\",
"DATA\\SOUND\\SCRIPTS\\FRENCH\\",
"DATA\\SOUND\\FW\\",
"DATA\\SOUND\\SCRIPTS\\GERMAN\\",
"DATA\\SOUND\\GW\\",
"DATA\\SOUND\\SCRIPTS\\JAPANESE\\",
"DATA\\SOUND\\JW\\",
"fe_splash",
"fe_load"
};

extern "C" void CopyBytes(void *, u32, u32);
struct F {
    char p0[8]; u32 end; u32 base; u32 eof; u32 cur; char p18[4];
    F();
    ~F();
    virtual void v0();
    virtual u8 open(char *, int);
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual int rd(void *, int);
    u8 Open(char *p) { return open(p, 0); }
    int read(void *dst, int n) {
        if (cur + n >= end) {
            u32 avail = end - cur;
            CopyBytes(dst, cur, avail);
            cur += avail;
            if (n != avail) return avail + rd((char *)dst + avail, n - avail);
            return avail;
        } else {
            CopyBytes(dst, cur, n);
            cur += n;
            return n;
        }
    }
};
typedef struct Str { char *p; } Str;
struct BF { u8 b7 : 1; u8 r : 7; };
typedef struct A10 { int x0, x4; BF b8; int xc; } A10;
typedef struct A8 { int x0, x4; } A8;

extern char D_803af43c[];
extern char D_803afdf4[];
extern char D_803afe08[];
extern char D_8032e2c8[];
extern char D_803a912c[];
extern int D_803a92b8[4];
extern float sda_m6ccc, sda_m6cc8, sda_m8000, sda_m6cd4, sda_m6cd0;
extern int sda_m6ff8;
extern u8 sda_m6cbc, sda_m6cbd;
extern A10 *sda_m6c94;
extern A8 *sda_m6d88;
extern void *sda_m6d84;
extern "C" {
char *fn_802cd314(char *, const char *);
char *fn_802cd2a4(char *, const char *);
void memset(void *, int, int);
char *fn_8018c330(void);
int fn_802c9f14(char *, const char *, ...);
void fn_80007d68(Str *, char *);
char *fn_80008ab0(Str *);
void fn_80007fb4(Str *, int);
void *fn_80268b30(int, char *, const char *, int, int);
int fn_80268d78(void *);
void fn_801841fc(u8 *, void *, int);
void fn_80186b84(void);
void fn_80188250(void);
void fn_80188430(void);
void fn_8015bbb8(char *);
void fn_801885f4(void);
void fn_801885f8(u32);
void fn_801887ec(void);
void fn_8017fda0(A10 *, int, int);
void fn_8015bdc8(void);
void *fn_8015bf18(void *);
void fn_8015bf40(void *);
}

static inline u32 bsw(u32 n) { return (n << 24) | ((n << 8) & 0xff0000) | ((n >> 8) & 0xff00) | (n >> 24); }

static inline u8 loadbin(char *path, u8 *&out) {
    F f;
    Str s;
    u8 r;
    out = 0;
    fn_80007d68(&s, path);
    r = f.Open(fn_80008ab0(&s));
    fn_80007fb4(&s, -1);
    if (r) {
        int n = f.eof - f.base;
        out = (u8 *)fn_80268b30(n, D_8032e2c8, "game_sound_loading.cpp", 0x9c8, 4);
        memset(out, 0, n);
        f.read(out, n);
        return 1;
    }
    return 0;
}

extern "C" void fn_80187d0c(void) {
    char path[100];
    char path2[100];
    char buf[100];
    F f2;
    u32 v;
    Str s2;
    u8 *bin;
    u8 r;
    sda_m6cd4 = sda_m6ccc * sda_m8000;
    sda_m6cd0 = sda_m6cc8 * sda_m8000;
    D_803a92b8[0] = 1;
    memset(D_803afdf4, 0, 0x14);
    memset(D_803afe08, 0, 0x28);
    switch (sda_m6ff8) {
    case 0:
    default:
        fn_802cd314(D_803afe08, "DATA\\SOUND\\SCRIPTS\\ENGLISH\\");
        fn_802cd314(D_803afdf4, "DATA\\SOUND\\EW\\");
        break;
    case 1:
        fn_802cd314(D_803afe08, "DATA\\SOUND\\SCRIPTS\\FRENCH\\");
        fn_802cd314(D_803afdf4, "DATA\\SOUND\\FW\\");
        break;
    case 2:
        fn_802cd314(D_803afe08, "DATA\\SOUND\\SCRIPTS\\GERMAN\\");
        fn_802cd314(D_803afdf4, "DATA\\SOUND\\GW\\");
        break;
    case 5:
        fn_802cd314(D_803afe08, "DATA\\SOUND\\SCRIPTS\\JAPANESE\\");
        fn_802cd314(D_803afdf4, "DATA\\SOUND\\JW\\");
        break;
    }
    if (sda_m6cbd) {
        fn_802cd314(D_803af43c, fn_8018c330());
        fn_802cd314(path, D_803afe08);
        fn_802cd2a4(path, "GBL_SND");
        fn_802cd314(path2, path);
        fn_802cd2a4(path2, ".BIN");
        sda_m6cbc = 0;
        if (loadbin(path2, bin)) fn_801841fc(bin, (void *)fn_80186b84, 0);
        else sda_m6cbc = 1;
        if (bin) fn_80268d78(bin);
        fn_80188250();
        fn_80188430();
        fn_8015bbb8(D_803a912c);
        fn_801885f4();
        fn_802c9f14(buf, "DATA\\ENV\\%s\\ENTITIES\\CHAR_TYPES.BIN", fn_8018c330());
        fn_80007d68(&s2, buf);
        r = f2.Open(fn_80008ab0(&s2));
        fn_80007fb4(&s2, -1);
        if (r) {
            do {
                f2.read(&v, 4);
                v = bsw(v);
                fn_801885f8(v);
            } while (f2.cur != f2.eof);
        }
        fn_801887ec();
        {
            A10 *a = (A10 *)fn_80268b30(0x10, D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4);
            if (a) {
                a->x0 = 0;
                a->x4 = 0;
                a->b8.b7 = 0;
                a->xc = 0;
            }
            sda_m6c94 = a;
            fn_8017fda0(a, 0x63, 0);
        }
        {
            A8 *a = (A8 *)fn_80268b30(8, D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4);
            if (a) {
                a->x0 = 0;
                a->x4 = 0;
            }
            sda_m6d88 = a;
        }
        fn_8015bdc8();
        {
            void *a = fn_80268b30(0x20, D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4);
            if (a) a = fn_8015bf18(a);
            sda_m6d84 = a;
            fn_8015bf40(a);
        }
    }
}
