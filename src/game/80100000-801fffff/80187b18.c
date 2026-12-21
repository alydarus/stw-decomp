/* 80187b18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80187b18; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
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
extern u8 sda_m6cbc;
extern char *fn_802cd314(char *, const char *);
extern void memset(void *, int, int);
extern char *fn_8018c330(void);
extern int fn_802d2188(const char *, const char *);
extern void fn_80188250(void);
void fn_80187b18(void) {
    char buf[16];
    fn_802cd314(buf, D_803af43c);
    fn_802cd314(D_803af43c, "frontend");
    sda_m6cd4 = sda_m6ccc * sda_m8000;
    sda_m6cd0 = sda_m6cc8 * sda_m8000;
    memset(D_803afdf4, 0, 0x14);
    memset(D_803afe08, 0, 0x28);
    fn_802cd314(D_803afdf4, "DATA\\SOUND\\EW\\");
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
    if (fn_802d2188(fn_8018c330(), "fe_splash") && fn_802d2188(fn_8018c330(), "fe_load")) fn_80188250();
    fn_802cd314(D_803af43c, buf);
    sda_m6cbc = 1;
    D_803a92b8[0] = 0;
}
