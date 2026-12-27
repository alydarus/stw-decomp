/* 80183708 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundInstanceList_Add */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct N { u16 h0; int x4; struct N *x8; struct N *xc; } N;
typedef struct { N *x0; N *x4; } L;
extern char sda_m6d6c;
extern struct { N *x0; N *x4; } sda_m6d34;
extern int sda_m61a0;
char D_8032e2c8[] = "game_sound_loading.cpp";
/* texts of the shared header; they open the strings of this unit at 0x802fed08 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[44] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/", "DATA\\SOUND\\SCRIPTS\\MISC.TXT", "SOUND_CAMERA", "SCALE",
    "CHARACTER_SOUND", "FALL_SPEED", "GENERAL_SETTINGS", "SOUND_ENABLED", "DO_WE_PLAY_MUSIC", "DO_WE_PLAY_GRID",
    "SET_GC_VOLUME_ROLLOFF", "GC_SFX_VOLUME", "GC_CUTSCENE_VOLUME", "GC_MUSIC_VOLUME", "GC_SPEECH_VOLUME",
    "GC_DOPPLER_SCALE", "GC_DISTANCE_SCALE", "GC_PITCH_SCALE", "SPEECH", "DO_WE_FADE_STREAMS",
    "GC_MUSIC_AND_AMBIENT_VOLUME", "FADE_IN_AMOUNT", "FADE_OUT_AMOUNT", "SOUND_GRID", "WIDTH", "HEIGHT",
    "SMALL_THRESHOLD", "MEDIUM_THRESHOLD", "LARGE_THRESHOLD", "NUMBER_OF_FRAMES_PER_UPDATE",
    "MAXIMUM_NUMBER_OF_CHARACTERS_PER_GRID_TO_CHECK", "DURATION_OF_SAMPLES", "NUMBER_OF_NODES",
    "+++3D samples used [%d].\n+++2D samples used [%d].\n+++3D streams used [%d].\n+++2D streams used [%d].\n+++Stereo streams used [%d].\n",
    "Sound ram used: %d of a maximum %d.\n",
};
extern int SoundNameList_Find(char *, void *);
extern void *Memory_Alloc(int, void *, char *, int, int);
static inline void ct(N *n, N *p) { n->h0 = 0xffff; n->x4 = -1; n->x8 = p; n->xc = 0; }
#define NW(PREV) { int s = sda_m61a0; sda_m61a0 = 0x20; n = (N *)Memory_Alloc(sizeof(N), D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4); if (n != 0) ct(n, PREV); sda_m61a0 = s; }
static inline N *nw(N *prev) {
    int s = sda_m61a0;
    N *n;
    sda_m61a0 = 0x20;
    n = (N *)Memory_Alloc(sizeof(N), D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (n != 0) { n->h0 = 0xffff; n->x4 = -1; n->x8 = prev; n->xc = 0; }
    sda_m61a0 = s;
    return n;
}
void SoundInstanceList_Add(void *a, int b) {
    int r = SoundNameList_Find(&sda_m6d6c, a);
    if ((u16)r != 0xffff) {
        L *l = (L *)&sda_m6d34;
        if (l->x4 != 0) {
            N *n; NW(l->x4)
            l->x4->xc = n;
            l->x4 = n;
        } else {
            N *n; NW(0)
            sda_m6d34.x0 = n;
            l->x4 = n;
        }
        { N *t = l->x4; t->h0 = r; t->x4 = b; }
    }
}
