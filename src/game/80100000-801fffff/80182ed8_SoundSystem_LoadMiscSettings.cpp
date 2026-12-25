/* 80182ed8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundSystem_LoadMiscSettings */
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
class IniReader {
public:
    IniReader(const char *name);
    ~IniReader();
    u8 NextSection();
    u8 NextValue();
    char *key();
    char *GetKey();
    char *GetValue();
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
int strcmp(const char *, const char *);
int String_to_int(const char *);
f32 String_to_float(const char *);
void SoundMixer_SetVolume(int channel, float volume);
f32 SoundMixer_GetVolume(int);
void AXARTSet3DDopplerScale(f32);
void AXARTSet3DDistanceScale(f32);
void SoundVoice_SetPitchScale(f32);
void SoundGrid_Init(Grid *, int, int);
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
extern "C" void SoundSystem_LoadMiscSettings(void) {
    IniReader r("DATA\\SOUND\\SCRIPTS\\MISC.TXT");
    char buf[0x64];
    int w, h;
    sda_m6da4 = 0;
    w = 0;
    h = 0;
    if (r.ok) {
        while (r.NextSection()) {
            while (r.NextValue()) {
                cpyup(buf, r.key());
                if (strcmp(buf, "SOUND_CAMERA") == 0) {
                    if (strcmp(r.GetKey(), "SCALE") == 0) sda_m6ce4 = String_to_float(r.GetValue());
                }
                if (strcmp(buf, "CHARACTER_SOUND") == 0) {
                    if (strcmp(r.GetKey(), "FALL_SPEED") == 0) {
                        /* a height in m, not a speed: the limit is the speed after that fall */
                        sda_m6df0 = String_to_float(r.GetValue());
                        sda_m6dec = -My_sqrtf(-30.0f * (2.0f * sda_m6df0));
                    }
                }
                if (strcmp(buf, "GENERAL_SETTINGS") == 0) {
                    if (strcmp(r.GetKey(), "SOUND_ENABLED") == 0) {
                        if (String_to_int(r.GetValue())) sda_m6cbd = 1;
                        else sda_m6cbd = 0;
                    }
                    if (strcmp(r.GetKey(), "DO_WE_PLAY_MUSIC") == 0) sda_m6cdc = String_to_int(r.GetValue());
                    if (strcmp(r.GetKey(), "DO_WE_PLAY_GRID") == 0) D_803a92b8.x0 = String_to_int(r.GetValue());
                    if (strcmp(r.GetKey(), "SET_GC_VOLUME_ROLLOFF") == 0) String_to_float(r.GetValue());
                    sda_m6cbe = 0;
                    if (strcmp(r.GetKey(), "GC_SFX_VOLUME") == 0) {
                        SoundMixer_SetVolume(3, String_to_float(r.GetValue()));
                        sda_m6ce8 = SoundMixer_GetVolume(3);
                    }
                    if (strcmp(r.GetKey(), "GC_CUTSCENE_VOLUME") == 0) {
                        SoundMixer_SetVolume(4, String_to_float(r.GetValue()));
                    }
                    if (strcmp(r.GetKey(), "GC_MUSIC_VOLUME") == 0) {
                        SoundMixer_SetVolume(1, String_to_float(r.GetValue()));
                        sda_m6cf0 = SoundMixer_GetVolume(1);
                    }
                    if (strcmp(r.GetKey(), "GC_SPEECH_VOLUME") == 0) {
                        SoundMixer_SetVolume(2, String_to_float(r.GetValue()));
                        sda_m6cec = SoundMixer_GetVolume(2);
                    }
                    if (strcmp(r.GetKey(), "GC_DOPPLER_SCALE") == 0) AXARTSet3DDopplerScale(String_to_float(r.GetValue()));
                    if (strcmp(r.GetKey(), "GC_DISTANCE_SCALE") == 0) AXARTSet3DDistanceScale(String_to_float(r.GetValue()));
                    if (strcmp(r.GetKey(), "GC_PITCH_SCALE") == 0) SoundVoice_SetPitchScale(String_to_float(r.GetValue()));
                }
                if (strcmp(buf, "SPEECH") == 0) {
                    if (strcmp(r.GetKey(), "DO_WE_FADE_STREAMS") == 0) sda_m6ce0 = String_to_int(r.GetValue());
                    if (strcmp(r.GetKey(), "GC_MUSIC_AND_AMBIENT_VOLUME") == 0) sda_m6cd8 = String_to_float(r.GetValue());
                    if (strcmp(r.GetKey(), "FADE_IN_AMOUNT") == 0) sda_m6ccc = String_to_float(r.GetValue());
                    if (strcmp(r.GetKey(), "FADE_OUT_AMOUNT") == 0) sda_m6cc8 = String_to_float(r.GetValue());
                }
                if (strcmp(buf, "SOUND_GRID") == 0) {
                    if (strcmp(r.GetKey(), "WIDTH") == 0) w = String_to_int(r.GetValue());
                    if (strcmp(r.GetKey(), "HEIGHT") == 0) h = String_to_int(r.GetValue());
                    if (strcmp(r.GetKey(), "SMALL_THRESHOLD") == 0) D_803a92b8.x1c = String_to_float(r.GetValue());
                    if (strcmp(r.GetKey(), "MEDIUM_THRESHOLD") == 0) D_803a92b8.x20 = String_to_float(r.GetValue());
                    if (strcmp(r.GetKey(), "LARGE_THRESHOLD") == 0) D_803a92b8.x24 = String_to_float(r.GetValue());
                    if (strcmp(r.GetKey(), "NUMBER_OF_FRAMES_PER_UPDATE") == 0)
                        D_803a92b8.x28 = (u32)(w * h) / String_to_int(r.GetValue());
                    if (strcmp(r.GetKey(), "MAXIMUM_NUMBER_OF_CHARACTERS_PER_GRID_TO_CHECK") == 0) {
                        D_803a92b8.x2c = String_to_int(r.GetValue());
                        if (D_803a92b8.x2c == 0) D_803a92b8.x2c = 1000;
                    }
                    if (strcmp(r.GetKey(), "DURATION_OF_SAMPLES") == 0)
                        { f32 t = String_to_float(r.GetValue()); D_803a92b8.xe0 = t * sda_m8000; }
                    if (strcmp(r.GetKey(), "FADE_IN_AMOUNT") == 0) {
                        D_803a92b8.xd8 = String_to_float(r.GetValue());
                        D_803a92b8.xd8 *= sda_m8000;
                    }
                    if (strcmp(r.GetKey(), "FADE_OUT_AMOUNT") == 0) {
                        D_803a92b8.xdc = String_to_float(r.GetValue());
                        D_803a92b8.xdc *= sda_m8000;
                    }
                    if (strcmp(r.GetKey(), "NUMBER_OF_NODES") == 0) {
                        D_803a92b8.xc = String_to_int(r.GetValue());
                        SoundGrid_Init(&D_803a92b8, w, h);
                    }
                }
            }
        }
    }
}
