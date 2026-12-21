/* 80182ed8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80182ed8; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

#include "match/ctx.h"
extern "C" {
extern double __frsqrte(double);
extern f32 D_804782E0[16];
}
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fed08
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
class Rd_800aac94 {
public:
    Rd_800aac94(const char *name);
    ~Rd_800aac94();
    u8 sect();
    u8 line();
    char *key();
    char *val();
    char *next();
    char p[0x18c];
    u8 ok;
    char p18d[0x1b0 - 0x18d];
};
struct Grid {
    int x0; char p4[8]; int xc; char p10[0x1c - 0x10]; f32 x1c; f32 x20; f32 x24; u32 x28; u32 x2c;
    char p30[0xd8 - 0x30]; f32 xd8; f32 xdc; u32 xe0;
};
extern "C" {
extern int sda_m6da4;
extern f32 sda_m6ce4;
extern f32 sda_m6df0;
extern f32 sda_m6dec;
extern u8 sda_m6cbd;
extern u8 sda_m6cbe;
extern int sda_m6cdc;
extern int sda_m6ce0;
extern f32 sda_m6ce8;
extern f32 sda_m6cf0;
extern f32 sda_m6cec;
extern f32 sda_m6cd8;
extern f32 sda_m6ccc;
extern f32 sda_m6cc8;
extern f32 sda_m8000;
extern Grid D_803a92b8;
int fn_802cd17c(const char *, const char *);
int fn_8007c2a8(const char *);
f32 fn_8007c580(const char *);
void fn_80159668(int);
f32 fn_80159650(int);
void AXARTSet3DDopplerScale(f32);
void AXARTSet3DDistanceScale(f32);
void fn_80263f90(f32);
void fn_80181454(Grid *, int, int);
}
static inline u8 islow(char c) {
    u8 r = 0;
    if (c >= 'a' && c <= 'z') r = 1;
    return r;
}
static inline char up(char c) {
    if (islow(c)) return c - 0x20;
    return c;
}
static inline void cpyup(char *d, char *s) {
    do {
        *d++ = up(*s);
    } while (*s++);
}
extern "C" void fn_80182ed8(void) {
    Rd_800aac94 r("DATA\\SOUND\\SCRIPTS\\MISC.TXT");
    char buf[0x64];
    int w, h;
    sda_m6da4 = 0;
    w = 0;
    h = 0;
    if (r.ok) {
        while (r.sect()) {
            while (r.line()) {
                cpyup(buf, r.key());
                if (fn_802cd17c(buf, "SOUND_CAMERA") == 0) {
                    if (fn_802cd17c(r.val(), "SCALE") == 0) sda_m6ce4 = fn_8007c580(r.next());
                }
                if (fn_802cd17c(buf, "CHARACTER_SOUND") == 0) {
                    if (fn_802cd17c(r.val(), "FALL_SPEED") == 0) {
                        sda_m6df0 = fn_8007c580(r.next());
                        sda_m6dec = -My_sqrtf(-30.0f * (2.0f * sda_m6df0));
                    }
                }
                if (fn_802cd17c(buf, "GENERAL_SETTINGS") == 0) {
                    if (fn_802cd17c(r.val(), "SOUND_ENABLED") == 0) {
                        if (fn_8007c2a8(r.next())) sda_m6cbd = 1;
                        else sda_m6cbd = 0;
                    }
                    if (fn_802cd17c(r.val(), "DO_WE_PLAY_MUSIC") == 0) sda_m6cdc = fn_8007c2a8(r.next());
                    if (fn_802cd17c(r.val(), "DO_WE_PLAY_GRID") == 0) D_803a92b8.x0 = fn_8007c2a8(r.next());
                    if (fn_802cd17c(r.val(), "SET_GC_VOLUME_ROLLOFF") == 0) fn_8007c580(r.next());
                    sda_m6cbe = 0;
                    if (fn_802cd17c(r.val(), "GC_SFX_VOLUME") == 0) {
                        fn_8007c580(r.next());
                        fn_80159668(3);
                        sda_m6ce8 = fn_80159650(3);
                    }
                    if (fn_802cd17c(r.val(), "GC_CUTSCENE_VOLUME") == 0) {
                        fn_8007c580(r.next());
                        fn_80159668(4);
                    }
                    if (fn_802cd17c(r.val(), "GC_MUSIC_VOLUME") == 0) {
                        fn_8007c580(r.next());
                        fn_80159668(1);
                        sda_m6cf0 = fn_80159650(1);
                    }
                    if (fn_802cd17c(r.val(), "GC_SPEECH_VOLUME") == 0) {
                        fn_8007c580(r.next());
                        fn_80159668(2);
                        sda_m6cec = fn_80159650(2);
                    }
                    if (fn_802cd17c(r.val(), "GC_DOPPLER_SCALE") == 0) AXARTSet3DDopplerScale(fn_8007c580(r.next()));
                    if (fn_802cd17c(r.val(), "GC_DISTANCE_SCALE") == 0) AXARTSet3DDistanceScale(fn_8007c580(r.next()));
                    if (fn_802cd17c(r.val(), "GC_PITCH_SCALE") == 0) fn_80263f90(fn_8007c580(r.next()));
                }
                if (fn_802cd17c(buf, "SPEECH") == 0) {
                    if (fn_802cd17c(r.val(), "DO_WE_FADE_STREAMS") == 0) sda_m6ce0 = fn_8007c2a8(r.next());
                    if (fn_802cd17c(r.val(), "GC_MUSIC_AND_AMBIENT_VOLUME") == 0) sda_m6cd8 = fn_8007c580(r.next());
                    if (fn_802cd17c(r.val(), "FADE_IN_AMOUNT") == 0) sda_m6ccc = fn_8007c580(r.next());
                    if (fn_802cd17c(r.val(), "FADE_OUT_AMOUNT") == 0) sda_m6cc8 = fn_8007c580(r.next());
                }
                if (fn_802cd17c(buf, "SOUND_GRID") == 0) {
                    if (fn_802cd17c(r.val(), "WIDTH") == 0) w = fn_8007c2a8(r.next());
                    if (fn_802cd17c(r.val(), "HEIGHT") == 0) h = fn_8007c2a8(r.next());
                    if (fn_802cd17c(r.val(), "SMALL_THRESHOLD") == 0) D_803a92b8.x1c = fn_8007c580(r.next());
                    if (fn_802cd17c(r.val(), "MEDIUM_THRESHOLD") == 0) D_803a92b8.x20 = fn_8007c580(r.next());
                    if (fn_802cd17c(r.val(), "LARGE_THRESHOLD") == 0) D_803a92b8.x24 = fn_8007c580(r.next());
                    if (fn_802cd17c(r.val(), "NUMBER_OF_FRAMES_PER_UPDATE") == 0)
                        D_803a92b8.x28 = (u32)(w * h) / fn_8007c2a8(r.next());
                    if (fn_802cd17c(r.val(), "MAXIMUM_NUMBER_OF_CHARACTERS_PER_GRID_TO_CHECK") == 0) {
                        D_803a92b8.x2c = fn_8007c2a8(r.next());
                        if (D_803a92b8.x2c == 0) D_803a92b8.x2c = 1000;
                    }
                    if (fn_802cd17c(r.val(), "DURATION_OF_SAMPLES") == 0)
                        { f32 t = fn_8007c580(r.next()); D_803a92b8.xe0 = t * sda_m8000; }
                    if (fn_802cd17c(r.val(), "FADE_IN_AMOUNT") == 0) {
                        D_803a92b8.xd8 = fn_8007c580(r.next());
                        D_803a92b8.xd8 *= sda_m8000;
                    }
                    if (fn_802cd17c(r.val(), "FADE_OUT_AMOUNT") == 0) {
                        D_803a92b8.xdc = fn_8007c580(r.next());
                        D_803a92b8.xdc *= sda_m8000;
                    }
                    if (fn_802cd17c(r.val(), "NUMBER_OF_NODES") == 0) {
                        D_803a92b8.xc = fn_8007c2a8(r.next());
                        fn_80181454(&D_803a92b8, w, h);
                    }
                }
            }
        }
    }
}
