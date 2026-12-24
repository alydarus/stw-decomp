/* 80189890 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundRecordList_Add */
//CPP
#include "match/ctx.h"

/* header string tables; only their strings were kept, they open this file's pool at 0x802fed08 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888",
    "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
    "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
    "COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT"
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
/* the texts of 0x80182ed8 and the functions after it, in the order of this pool */
static const char *earlierText[34] = {
    "DATA\\SOUND\\SCRIPTS\\MISC.TXT", "SOUND_CAMERA", "SCALE", "CHARACTER_SOUND", "FALL_SPEED", "GENERAL_SETTINGS",
    "SOUND_ENABLED", "DO_WE_PLAY_MUSIC", "DO_WE_PLAY_GRID", "SET_GC_VOLUME_ROLLOFF", "GC_SFX_VOLUME", "GC_CUTSCENE_VOLUME",
    "GC_MUSIC_VOLUME", "GC_SPEECH_VOLUME", "GC_DOPPLER_SCALE", "GC_DISTANCE_SCALE", "GC_PITCH_SCALE", "SPEECH",
    "DO_WE_FADE_STREAMS", "GC_MUSIC_AND_AMBIENT_VOLUME", "FADE_IN_AMOUNT", "FADE_OUT_AMOUNT", "SOUND_GRID", "WIDTH", "HEIGHT",
    "SMALL_THRESHOLD", "MEDIUM_THRESHOLD", "LARGE_THRESHOLD", "NUMBER_OF_FRAMES_PER_UPDATE",
    "MAXIMUM_NUMBER_OF_CHARACTERS_PER_GRID_TO_CHECK", "DURATION_OF_SAMPLES", "NUMBER_OF_NODES",
    "+++3D samples used [%d].\012+++2D samples used [%d].\012+++3D streams used [%d].\012+++2D streams used [%d].\012+++Stereo streams used [%d].\012",
    "Sound ram used: %d of a maximum %d.\012",
};
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
/* plain new of this file: memory name at 0x8032e2c8, 4-byte alignment */
extern char D_8032e2c8[];
extern int sda_m61a0;    /* alignment of the next memory blocks */
extern "C" void *Memory_Alloc(u32 size, void *name, const char *file, int line, int align);
inline void *operator new(unsigned long n) { return Memory_Alloc(n, D_8032e2c8, "GC_HW2_Release_Prefix.h", 51, 4); }
struct SoundRecord {    /* filled in by 0x80185384 */
    int x0;
    u8 x4a : 1, x4b : 1, x4c : 1, x4d : 1, x4e : 4;
    u16 name;
    int x8, xc, x10;
    f32 x14, x18, x1c, x20, x24;
    SoundRecord *prev, *next;
    SoundRecord(SoundRecord *p) {
        x0 = 0;
        x4a = 0;
        x4b = 0;
        x4c = 0;
        x4d = 0;
        name = 0;
        x8 = 0;
        xc = 0;
        x10 = 0;
        x14 = 0.0f;
        x18 = 0.0f;
        x1c = 0.0f;
        x20 = 0.0f;
        x24 = 0.0f;
        prev = p;
        next = 0;
    }
};
struct RecordList { SoundRecord *first, *last; };
extern "C" SoundRecord *SoundRecordList_Add(RecordList *l) {    /* adds an empty record */
    if (l->last) {
        int old = sda_m61a0;
        sda_m61a0 = 32;
        SoundRecord *n = new SoundRecord(l->last);
        sda_m61a0 = old;
        l->last->next = n;
        l->last = n;
    } else {
        int old = sda_m61a0;
        sda_m61a0 = 32;
        SoundRecord *n = new SoundRecord(0);
        sda_m61a0 = old;
        l->first = n;
        l->last = n;
    }
    return l->last;
}
