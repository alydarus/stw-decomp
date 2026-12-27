/* SoundScript_OnFotgRecord @ 80189528  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 801895f4..80189624 reads a byte, clears the result flag, sign-extends the character and compares it
 * with ASCII a and z. Subtracting 0x20 only for that range converts the sound group name in place.
 * The two strlen results are discarded. The allocator receives 12 bytes and alignment 4, with sda_m61a0 temporarily set to 0x20.
 * The DOL guards the initial node stores and then installs the returned pointer. 801896c8..d8 prepares five float and six
 * integer/pointer registers for sound setup. The kind byte in r8 is unused by this GC callee. */
#include "match/ctx.h"
#include "include/sound.h"

/* sound group name -> id table, ended by id -1 */
typedef struct {
    char *name;
    int id;
} GroupName;

extern GroupName D_80324cac[];
extern SoundTrigger2D D_803bf8b4[];
extern unsigned char D_8032e2c8[];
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
extern int sda_m6cfc;
extern int sda_m6d08;
extern int sda_m61a0;
extern SoundTable sda_m6e30;
extern int strcmp(const char *, const char *);
extern unsigned long strlen(const char *);
extern void SoundTrigger2D_Init(SoundTrigger2D *, char *, u8, f32, f32, f32, f32, f32, int, int, u8);
extern void SoundTrigger2D_AddSample(SoundTrigger2D *, char *, u8);
extern void *Memory_Alloc(unsigned long, void *, const char *, int, int);

static inline u8 isLow(char c)
{
    u8 r = 0;
    if (c >= 'a' && c <= 'z')
        r = 1;
    return r;
}

static inline char up(char c)
{
    if (isLow(c))
        c = c - 0x20;
    return c;
}

static inline void strup(char *s)
{
    char *d = s;
    do {
        *d++ = up(*s);
    } while (*s++);
}

static inline SampleNode *alloc(void)
{
    return Memory_Alloc(sizeof(SampleNode), D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4);
}

int SoundScript_OnFotgRecord(ScriptState *e, int r)
{
    SoundTrigger2D *snd;
    SoundTableCell *g;
    GroupName *t;
    SampleNode *n;
    int save;

    if (e->section_count) {
        e->section_count = 0;
        return r;
    }
    if (e->done)
        return r;
    if (e->new_sfx_bank) {
        e->new_sfx_bank = 0;
        return r;
    }
    if (e->new_stream_bank) {
        e->new_stream_bank = 0;
        return r;
    }
    if (e->new_kind) {
        e->new_kind = 0;
        return r;
    }
    if (e->new_section) {
        if (e->x2)
            e->x2 = 0;
        e->new_section = 0;
        strup(e->name);
        for (t = D_80324cac; t->id != -1; t++) {
            if (strcmp(t->name, e->name) == 0) {
                sda_m6cfc = t->id;
                break;
            }
        }
    }
    if (e->new_settings) {
        e->new_settings = 0;
        strlen(e->file);
        SoundTrigger2D_Init(&D_803bf8b4[sda_m6d08], e->file, e->chance, e->priority, e->volume, e->fade_in, e->fade_out, e->delay, e->x2a0,
                    e->flags, e->x7);
        snd = &D_803bf8b4[sda_m6d08];
        g = &sda_m6e30.cells[sda_m6cfc * sda_m6e30.columns];
        if (g->last) {
            save = sda_m61a0;
            sda_m61a0 = 0x20;
            n = alloc();
            if (n) {
                n->prev = g->last;
                n->next = 0;
            }
            sda_m61a0 = save;
            g->last->next = n;
            g->last = n;
        } else {
            save = sda_m61a0;
            sda_m61a0 = 0x20;
            n = alloc();
            if (n) {
                n->prev = 0;
                n->next = 0;
            }
            sda_m61a0 = save;
            g->first = n;
            g->last = n;
        }
        g->last->sample = snd;
        g->count++;
        sda_m6d08++;
    } else {
        strlen(e->file);
        SoundTrigger2D_AddSample(&D_803bf8b4[sda_m6d08 - 1], e->file, e->x7);
    }
    return r;
}
