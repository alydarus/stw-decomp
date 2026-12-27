/* 80187d0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Sound_LoadLevel */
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

extern "C" void CopyBytes(void *, const void *, u32);
struct PackedFile {
    char p0[8]; char *end; char *base; char *eof; char *cur; char p18[4];
    PackedFile();
    ~PackedFile();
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
#include "include/sound.h"
#include "match/weapon_reverbs.h"
typedef struct A8 { int x0, x4; } A8;

extern char D_803af43c[];
extern char D_803afdf4[];
extern char D_803afe08[];
extern char D_8032e2c8[];
extern char D_803a912c[];
extern int D_803a92b8[4];
extern float sda_m6ccc, sda_m6cc8, sda_m8000, sda_m6cd4, sda_m6cd0;
extern int sda_m6ff8;
extern u8 sda13_m6cbc, sda_m6cbd;
extern FxHandle2D *sda_m6c94;
extern A8 *sda_m6d88;
extern void *sda_m6d84;
extern "C" {
char *strcpy(char *, const char *);
char *strcat(char *, const char *);
void memset(void *, int, int);
char *LevelPak_GetName(void);
int sprintf(char *, const char *, ...);
void __ct__10UNI_STRINGFPCc(Str *, char *);
char *c_str__10UNI_STRINGFv(Str *);
void __dt__10UNI_STRINGFv(Str *, int);
void *Memory_Alloc(int, char *, const char *, int, int);
int Memory_Free(void *);
void SoundScript_Parse(u8 *, void *, int);
void SoundScript_OnGlobalRecord(void);
void SoundScript_LoadLevel(void);
void SoundScript_LoadFotg(void);
void Load__8QueueSetFv(char *);
void SoundScript_BeforeCharacters_stub(void);
void SoundScript_LoadCharacter(u32);
void SoundScript_AfterCharacters_stub(void);
void FxHandle2D_attach_by_id(FxHandle2D *, int, int);
void Load__9RageMusicFv(void *);
void *WeaponReverbs_ctor(void *);
void Load__13WeaponReverbsFv(void *);
}

static inline u32 bsw(u32 n) { return (n << 24) | ((n << 8) & 0xff0000) | ((n >> 8) & 0xff00) | (n >> 24); }

static inline u8 loadbin(char *path, u8 *&out) {
    PackedFile f;
    Str s;
    u8 r;
    out = 0;
    __ct__10UNI_STRINGFPCc(&s, path);
    r = f.Open(c_str__10UNI_STRINGFv(&s));
    __dt__10UNI_STRINGFv(&s, -1);
    if (r) {
        int n = f.eof - f.base;
        out = (u8 *)Memory_Alloc(n, D_8032e2c8, "game_sound_loading.cpp", 0x9c8, 4);
        memset(out, 0, n);
        f.read(out, n);
        return 1;
    }
    return 0;
}

extern "C" void Sound_LoadLevel(void) {
    char path[100];
    char path2[100];
    char buf[100];
    PackedFile f2;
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
        strcpy(D_803afe08, "DATA\\SOUND\\SCRIPTS\\ENGLISH\\");
        strcpy(D_803afdf4, "DATA\\SOUND\\EW\\");
        break;
    case 1:
        strcpy(D_803afe08, "DATA\\SOUND\\SCRIPTS\\FRENCH\\");
        strcpy(D_803afdf4, "DATA\\SOUND\\FW\\");
        break;
    case 2:
        strcpy(D_803afe08, "DATA\\SOUND\\SCRIPTS\\GERMAN\\");
        strcpy(D_803afdf4, "DATA\\SOUND\\GW\\");
        break;
    case 5:
        strcpy(D_803afe08, "DATA\\SOUND\\SCRIPTS\\JAPANESE\\");
        strcpy(D_803afdf4, "DATA\\SOUND\\JW\\");
        break;
    }
    if (sda_m6cbd) {
        strcpy(D_803af43c, LevelPak_GetName());
        strcpy(path, D_803afe08);
        strcat(path, "GBL_SND");
        strcpy(path2, path);
        strcat(path2, ".BIN");
        sda13_m6cbc = 0;
        if (loadbin(path2, bin)) SoundScript_Parse(bin, (void *)SoundScript_OnGlobalRecord, 0);
        else sda13_m6cbc = 1;
        if (bin) Memory_Free(bin);
        SoundScript_LoadLevel();
        SoundScript_LoadFotg();
        Load__8QueueSetFv(D_803a912c);
        SoundScript_BeforeCharacters_stub();
        sprintf(buf, "DATA\\ENV\\%s\\ENTITIES\\CHAR_TYPES.BIN", LevelPak_GetName());
        __ct__10UNI_STRINGFPCc(&s2, buf);
        r = f2.Open(c_str__10UNI_STRINGFv(&s2));
        __dt__10UNI_STRINGFv(&s2, -1);
        if (r) {
            do {
                f2.read(&v, 4);
                v = bsw(v);
                SoundScript_LoadCharacter(v);
            } while (f2.cur != f2.eof);
        }
        SoundScript_AfterCharacters_stub();
        {
            FxHandle2D *a = (FxHandle2D *)Memory_Alloc(sizeof(FxHandle2D), D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4);
            if (a) {
                a->sample = 0;
                a->def = 0;
                a->active = 0;
                a->channel = 0;
            }
            sda_m6c94 = a;
            FxHandle2D_attach_by_id(a, 0x63, 0);
        }
        {
            A8 *a = (A8 *)Memory_Alloc(sizeof(A8), D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4);
            if (a) {
                a->x0 = 0;
                a->x4 = 0;
            }
            sda_m6d88 = a;
        }
        Load__9RageMusicFv(sda_m6d88);
        {
            void *a = Memory_Alloc(sizeof(WeaponReverbs), D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4);
            if (a) a = WeaponReverbs_ctor(a);
            sda_m6d84 = a;
            Load__13WeaponReverbsFv(a);
        }
    }
}
