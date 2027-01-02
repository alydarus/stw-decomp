/* 8018383c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Sound_BuildEffectList; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "include/sound.h"

/* Builds the list of sound effects that a named sound has: one effect for every script entry with its number.
   The lists are those of the scripts, as 80185384 and 80186b84 fill them; "number" stands for the name. The names of the effect classes are
   not known: A reverb, B turns a SOUND_INSTANCE on or off, C unloads a sound bank and D loads one, E6 plays a sample and E7 a sample at a
   place, F1 is music, F2 a stream and F3 a stream at a place (groups of SoundRecord in include/sound.h).
   Append keeps its result in its own variable: the DOL copies the new effect out of the list end before
   filling it (mr r3, r23 at 0x80183928); returning the list end directly fills it through r23. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long size_t;
extern "C" {
extern char D_8032e2c8[];    /* name of this file */
void *Memory_Alloc(int, void *, const char *, int, int);
u32 strlen(const char *);         /* string length */
int SoundNameList_Find(char *, char *);       /* number of a sound by name */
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
/* text of the functions that come before this one in the file, in pool order from 0x802fee91 */
static const char *earlierText[35] = {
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
    "+++3D samples used [%d].\n+++2D samples used [%d].\n+++3D streams used [%d].\n+++2D streams used [%d].\n+++Stereo streams used [%d].\n",
    "Sound ram used: %d of a maximum %d.\n",
    "GC_HW2_Release_Prefix.h",
};
inline void *operator new(size_t s) { return Memory_Alloc(s, D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4); }
/* script entries, one list per kind (80185384) */
struct ReverbEntry { u16 sound; char p2[0xc - 2]; ReverbEntry *next; };
struct InstanceEntry { u16 sound; int value; u8 flag; char p9[0x10 - 9]; InstanceEntry *next; };
struct BankEntry { u16 sound; u8 value; char p3[8 - 3]; BankEntry *next; };
struct SampleEntry { u16 sound; int kind; int value; char pc[0x10 - 0xc]; SampleEntry *next; };
struct EnableEntry { u16 sound; u8 on : 1; char p3[8 - 3]; EnableEntry *next; };
struct Effect {
    virtual void f0();
    Effect *next;
    Effect() { next = 0; }
};
struct EffectA : Effect { ReverbEntry *entry; EffectA() { entry = 0; } virtual void f0(); };
struct EffectB : Effect { int value; u8 flag : 1; EffectB() { value = -1; flag = 0; } virtual void f0(); };
struct EffectC : Effect { u8 value; EffectC() { value = 0xff; } virtual void f0(); };
struct EffectD : Effect { u8 value; EffectD() { value = 0xff; } virtual void f0(); };
struct EffectE6 : Effect {
    int x8, xc;
    u8 f : 1;
    int x14, value;
    EffectE6() { x8 = 0; xc = 0; f = 0; x14 = 0; value = 0; }
    virtual void f0();
};
struct EffectE7 : Effect {
    int x8, xc;
    u8 f : 1;
    int x14, value;
    EffectE7() { x8 = 0; xc = 0; f = 0; x14 = 0; value = 0; }
    virtual void f0();
};
struct EffectF1 : Effect { SoundRecord *entry; EffectF1() { entry = 0; } virtual void f0(); };
struct EffectF2 : Effect { SoundRecord *entry; EffectF2() { entry = 0; } virtual void f0(); };
struct EffectF3 : Effect { SoundRecord *entry; u8 xc; EffectF3() { entry = 0; xc = 0; } virtual void f0(); };
extern "C" {
extern u8 sda_m6cbd;    /* sound is on */
extern ReverbEntry *sda_m6d54;
extern InstanceEntry *sda_m6d2c;
extern SampleEntry *sda_m6d64;
extern BankEntry *sda_m6d4c;       /* banks to load */
extern BankEntry *sda_m6d3c;       /* banks to unload */
extern SoundRecord *sda_m6d5c;
extern EnableEntry *sda_m6d44;
extern char sda_m6d6c;    /* the sound names */
}
/* adds a new effect at the end of the list */
template <class T> static inline T *Append(Effect **head, Effect *&last) {
    T *made;
    if (*head == 0) {
        *head = new T;
        last = *head;
        made = (T *)last;
    } else {
        last->next = new T;
        last = last->next;
        made = (T *)last;
    }
    return made;
}
/* SampleEntry::kind and SoundRecord::group */
enum { SAMPLE_2D = 6, SAMPLE_3D = 7 };
enum { MUSIC_0 = 0, MUSIC_1 = 1, STREAM = 2, STREAM_3D_A = 3, STREAM_3D_B = 4 };
enum { NO_SOUND = 0xffff };
/* *head: the list that is made; *enabled: whether the scripts switch the sound on, left alone when they do not say */
extern "C" void Sound_BuildEffectList(char *name, Effect **head, u32 *enabled) {
    if (sda_m6cbd && name && strlen(name)) {
        ReverbEntry *reverb = sda_m6d54;
        InstanceEntry *instance = sda_m6d2c;
        SampleEntry *sample = sda_m6d64;
        BankEntry *bankToLoad = sda_m6d4c;
        BankEntry *bankToUnload = sda_m6d3c;
        SoundRecord *stream = sda_m6d5c;
        EnableEntry *enable = sda_m6d44;
        int number = SoundNameList_Find(&sda_m6d6c, name);
        if ((u16)number != NO_SOUND) {
            Effect *last = 0;
            for (; reverb; reverb = reverb->next) {
                if ((u16)number == reverb->sound) Append<EffectA>(head, last)->entry = reverb;
            }
            for (; instance; instance = instance->next) {
                if ((u16)number == instance->sound) {
                    EffectB *effect = Append<EffectB>(head, last);
                    effect->value = instance->value;
                    effect->flag = instance->flag;
                }
            }
            for (; bankToUnload; bankToUnload = bankToUnload->next) {
                if ((u16)number == bankToUnload->sound) Append<EffectC>(head, last)->value = bankToUnload->value;
            }
            for (; bankToLoad; bankToLoad = bankToLoad->next) {
                if ((u16)number == bankToLoad->sound) Append<EffectD>(head, last)->value = bankToLoad->value;
            }
            for (; sample; sample = sample->next) {
                if ((u16)number == sample->sound) {
                    switch (sample->kind) {
                    case SAMPLE_2D:
                        Append<EffectE6>(head, last)->value = sample->value;
                        break;
                    case SAMPLE_3D:
                        Append<EffectE7>(head, last)->value = sample->value;
                        break;
                    }
                }
            }
            for (; stream; stream = stream->next) {
                if ((u16)number == stream->name) {
                    switch (stream->group) {
                    case MUSIC_0:
                        break;      /* makes no effect */
                    case MUSIC_1:
                        Append<EffectF1>(head, last)->entry = stream;
                        break;
                    case STREAM:
                        Append<EffectF2>(head, last)->entry = stream;
                        break;
                    case STREAM_3D_A:
                    case STREAM_3D_B:
                        Append<EffectF3>(head, last)->entry = stream;
                        break;
                    }
                }
            }
            if (enabled) {
                for (; enable; enable = enable->next) {
                    if ((u16)number == enable->sound) *enabled = enable->on ? 1 : 0;
                }
            }
        }
    }
}
