/* 80185118 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundNameList_FindOrAdd */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct N { char *x0; u16 x4; struct N *x8; struct N *xc; } N;
typedef struct { N *x0; N *x4; } L;
extern int sda_m61a0;
extern char D_8032e2c8[];
/* texts of the shared header; they open the strings of this unit at 0x802fed08 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[47] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "DATA\\SOUND\\SCRIPTS\\MISC.TXT", "SOUND_CAMERA", "SCALE",
    "CHARACTER_SOUND", "FALL_SPEED", "GENERAL_SETTINGS", "SOUND_ENABLED", "DO_WE_PLAY_MUSIC", "DO_WE_PLAY_GRID",
    "SET_GC_VOLUME_ROLLOFF", "GC_SFX_VOLUME", "GC_CUTSCENE_VOLUME", "GC_MUSIC_VOLUME", "GC_SPEECH_VOLUME",
    "GC_DOPPLER_SCALE", "GC_DISTANCE_SCALE", "GC_PITCH_SCALE", "SPEECH", "DO_WE_FADE_STREAMS",
    "GC_MUSIC_AND_AMBIENT_VOLUME", "FADE_IN_AMOUNT", "FADE_OUT_AMOUNT", "SOUND_GRID", "WIDTH", "HEIGHT",
    "SMALL_THRESHOLD", "MEDIUM_THRESHOLD", "LARGE_THRESHOLD", "NUMBER_OF_FRAMES_PER_UPDATE",
    "MAXIMUM_NUMBER_OF_CHARACTERS_PER_GRID_TO_CHECK", "DURATION_OF_SAMPLES", "NUMBER_OF_NODES",
    "+++3D samples used [%d].\n+++2D samples used [%d].\n+++3D streams used [%d].\n+++2D streams used [%d].\n+++Stereo streams used [%d].\n",
    "Sound ram used: %d of a maximum %d.\n", "GC_HW2_Release_Prefix.h", "\\PACK\\", "\\%s%s",
};
extern int SoundNameList_Find(L *, const char *);
extern void *Memory_Alloc(int, void *, char *, int, int);
extern int strlen(const char *);
extern char *strcpy(char *, const char *);
static inline void ct(N *n, N *p) { n->x0 = 0; n->x4 = 0xffff; n->x8 = p; n->xc = 0; }
int SoundNameList_FindOrAdd(L *l, const char *s) {
    int r = SoundNameList_Find(l, s);
    u16 k;
    N *p;
    N *t;
    if ((u16)r != 0xffff) return r;
    k = 0;
    for (p = l->x0; p; p = p->xc) k++;
    if (l->x4 != 0) {
        N *n;
        int sv = sda_m61a0;
        sda_m61a0 = 0x20;
        n = (N *)Memory_Alloc(sizeof(N), D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (n != 0) ct(n, l->x4);
        sda_m61a0 = sv;
        l->x4->xc = n;
        l->x4 = n;
    } else {
        N *n;
        int sv = sda_m61a0;
        sda_m61a0 = 0x20;
        n = (N *)Memory_Alloc(sizeof(N), D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4);
        if (n != 0) ct(n, 0);
        sda_m61a0 = sv;
        l->x0 = n;
        l->x4 = n;
    }
    {
        t = l->x4;
        t->x0 = Memory_Alloc(strlen(s) + 1, D_8032e2c8, "game_sound_loading.cpp", 0x660, 4);
        strcpy(t->x0, s);
        t->x4 = k;
        return t->x4;
    }
}
