/* 80187b18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Sound_LoadFrontend */
#include "match/ctx.h"
typedef unsigned char u8;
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
"BLANK"
};

extern char D_803af43c[];
extern char D_803afdf4[];
extern char D_803afe08[];
extern int D_803a92b8[4];
extern float sda_m6ccc, sda_m6cc8, sda_m8000, sda_m6cd4, sda_m6cd0;
extern int sda_m6ff8;
extern u8 sda13_m6cbc;
extern char *strcpy(char *, const char *);
extern void memset(void *, int, int);
extern char *LevelPak_GetName(void);
extern int stricmp(const char *, const char *);
extern void SoundScript_LoadLevel(void);
void Sound_LoadFrontend(void) {
    char buf[16];
    strcpy(buf, D_803af43c);
    strcpy(D_803af43c, "frontend");
    sda_m6cd4 = sda_m6ccc * sda_m8000;
    sda_m6cd0 = sda_m6cc8 * sda_m8000;
    memset(D_803afdf4, 0, 0x14);
    memset(D_803afe08, 0, 0x28);
    strcpy(D_803afdf4, "DATA\\SOUND\\EW\\");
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
    if (stricmp(LevelPak_GetName(), "fe_splash") && stricmp(LevelPak_GetName(), "fe_load")) SoundScript_LoadLevel();
    strcpy(D_803af43c, buf);
    sda13_m6cbc = 1;
    D_803a92b8[0] = 0;
}
