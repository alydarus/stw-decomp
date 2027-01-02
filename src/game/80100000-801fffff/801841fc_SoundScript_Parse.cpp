/* 801841fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundScript_Parse; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "include/sound.h"

/* operations of a sound script; what they do and which values they take: include/sound.h */
enum Operation {
    OP_MIN_DISTANCE = 1, OP_2 = 2, OP_PRIORITY = 3, OP_FALLOFF = 4, OP_ENABLED = 5, OP_6 = 6, OP_7 = 7, OP_MOVES_ALONG = 8, OP_LOOP = 9,
    OP_DOPPLER = 10, OP_MAY_RESTART = 11, OP_VOLUME = 12, OP_VOLUME_LOW = 13, OP_VOLUME_HIGH = 14, OP_PITCH_LOW = 15, OP_PITCH_HIGH = 16,
    OP_FADE_OUT = 17, OP_FADE_IN = 18, OP_DELAY = 19, OP_KIND = 20, OP_CHANCE = 32, OP_33 = 33, OP_FILE = 34, OP_NAME = 35, OP_NAMES = 36,
    OP_SAMPLE_BANK = 37, OP_STREAM_BANK = 38, OP_END = 39, OP_REVERB = 41, OP_42 = 42, OP_43 = 43, OP_BANK_USED = 44, OP_LOAD_BANK = 45,
    OP_UNLOAD_BANK = 46, OP_NEW_ENTRY = 47, OP_48 = 48, OP_NO_FADE = 49, OP_REVERB_TIME = 50, OP_INSTANCE_ON = 51, OP_INSTANCE_OFF = 52,
    OP_53 = 53, OP_COMMON_FOOTSTEPS = 54, OP_55 = 55
};
/* values of OP_KIND; the kind is the one of ScriptState */
enum KindOfSound {
    SAMPLE_3D = 21, SAMPLE = 22, MUSIC_0 = 23, STREAM = 24, MUSIC_1 = 25, STREAM_3D_B = 26, STOP_MUSIC_1 = 27, STOP_STREAM = 28, STOP_STREAM_3D_B = 29,
    STOP_MUSIC_0 = 30, STOP_MOST = 31, STREAM_3D_A = 40
};
/* ScriptState::flags */
enum {
    GROUP_MUSIC = 1, GROUP_SPEECH = 2, GROUP_EFFECTS = 3, GROUP_MASK = 0xff,
    HAS_VOLUME = 0x200, HAS_PITCH = 0x800, HAS_DOPPLER = 0x1000, MOVES_ALONG = 0x2000, HAS_DELAY = 0x8000, LOOPS = 0x10100
};
/* a sound bank of the scripts and its number */
typedef struct SoundBank { char *name; u8 index; struct SoundBank *prev; struct SoundBank *next; } SoundBank;
typedef struct SoundBankList { SoundBank *head; SoundBank *tail; } SoundBankList;
typedef int (*OnRecord)(ScriptState *, int);

extern "C" {
extern char D_8032e2c8[];
extern char D_803afdf4[];
extern int sda_m61a0;
extern SoundBankList sda13_m6cb0;
extern int sda13_m6cc4;
extern float sda13_m8000;            /* frames in a second */
extern const float sda2_m5708; // 0.0f; DOL compare loads it as an operand (literal 0.0f is commuted)
void memset(void *, int, int);
void SoundScript_Read(void *, void *, int);
void *Memory_Alloc(u32, char *, const char *, int, int);
int __cvt_fp2unsigned(float);
int sprintf(char *, const char *, ...);
char *strcpy(char *, const char *);
u32 strlen(const char *);
int strnicmp(const char *, const char *, u32);
int stricmp(const char *, const char *);
}

static const char *const pre_802fed08[] = {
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
};
static inline void ResetState(ScriptState *script)
{
    u8 kept = script->x0;
    memset(script, 0, 0x2c0);
    script->x0 = kept;
    script->priority = 10.0f;
    script->doppler = 0.0f;
    script->chance = 100;
    script->volume = 1.0f;
    script->unread_1d0 = 1.0f;
    script->falloff = 0.0f;
}

static inline void FullPath(char *path, char *name)
{
    if (strnicmp(name, "\\PACK\\", strlen("\\PACK\\")) == 0)
        sprintf(path, "\\%s%s", D_803afdf4, name + strlen("\\PACK\\"));
    else
        strcpy(path, name);
}

static inline SoundBank *NewBank(SoundBank *prev)
{
    int usualAlignment = sda_m61a0;
    SoundBank *bank;
    sda_m61a0 = 0x20;
    bank = (SoundBank *)Memory_Alloc(sizeof(SoundBank), D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (bank) {
        bank->name = 0;
        bank->index = 0xff;
        bank->prev = prev;
        bank->next = 0;
    }
    sda_m61a0 = usualAlignment;
    return bank;
}

static inline SoundBank *NewLastBank(void)
{
    int usualAlignment = sda_m61a0;
    SoundBank *bank;
    sda_m61a0 = 0x20;
    bank = (SoundBank *)Memory_Alloc(sizeof(SoundBank), D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (bank) {
        SoundBank *last = sda13_m6cb0.tail;
        bank->name = 0;
        bank->index = 0xff;
        bank->prev = last;
        bank->next = 0;
    }
    sda_m61a0 = usualAlignment;
    return bank;
}
static inline void FindBank(char *name, int *number, u8 *found)
{
    SoundBank *bank;
    for (bank = sda13_m6cb0.head; bank; bank = bank->next) {
        if (stricmp(bank->name, name) == 0) { *found = 1; break; }
        (*number)++;
    }
}
static inline u8 IsLowerCase(char c) { u8 r = 0; if (c >= 'a' && c <= 'z') r = 1; return r; }

/* Reads a sound script: a row of operations, each a number and its value (a number, or a text with its length in front), until OP_END. Settings are only
 * noted in `script`; when something is complete (a file name, a kind, a bank ...), onRecord is called and makes the entry. Each OP_NAME starts a new sound
 * with the usual settings again. Times in the script are seconds and become frames. */
extern "C" void SoundScript_Parse(void *text, OnRecord onRecord, int result)
{
    SoundBank *bank;
    int operation;
    u32 length;
    u32 ignored48;
    u32 ignored53;
    u32 newEntry;
    int ignored2;
    int noFade;
    char textRead[100];
    char name[100];
    char reverbName[100];
    ScriptState script;
    int sfxBanks = 0;
    int streamBanks = 0;
    u8 done = 0;

    ResetState(&script);
    script.x0 = 1;
    script.x2 = 1;
    while (!done) {
        SoundScript_Read(&operation, &text, 4);
        switch (operation) {
        case OP_NAMES:
            SoundScript_Read(&script.section_count, &text, 4);
            script.section = 0;
            result = onRecord(&script, result);
            break;
        case OP_NAME: {
            char *to, *from;
            ResetState(&script);
            SoundScript_Read(&length, &text, 4);
            SoundScript_Read(script.name, &text, length);
            to = from = script.name;
            do {
                char c = *from;
                if (IsLowerCase(c)) c = c - 0x20;      /* capitals */
                *to++ = c;
            } while (*from++);
            script.new_section = 1;
            script.section++;
            break;
        }
        case OP_COMMON_FOOTSTEPS:
            SoundScript_Read(&length, &text, 4);
            sda13_m6cc4 = length;
            break;
        case OP_48:
            ignored48 = 0;
            SoundScript_Read(&ignored48, &text, 4);
            if (ignored48) script.x0 = 0;
            else script.x0 = 1;
            break;
        case OP_53:
            ignored53 = 0;
            SoundScript_Read(&ignored53, &text, 4);
            if (ignored53) script.x1 = 1;
            else script.x1 = 0;
            break;
        case OP_SAMPLE_BANK:
            sfxBanks++;
            SoundScript_Read(&length, &text, 4);
            SoundScript_Read(textRead, &text, length);
            FullPath(script.sfx_bank, textRead);
            script.new_sfx_bank = 1;
            script.sfx_banks = sfxBanks;
            script.stream_banks = streamBanks;
            result = onRecord(&script, result);
            break;
        case OP_STREAM_BANK:
            streamBanks++;
            SoundScript_Read(&length, &text, 4);
            SoundScript_Read(textRead, &text, length);
            FullPath(script.stream_bank, textRead);
            script.new_stream_bank = 1;
            script.sfx_banks = sfxBanks;
            script.stream_banks = streamBanks;
            result = onRecord(&script, result);
            break;
        case OP_BANK_USED: {
            int number = 0;
            u8 found = 0;
            SoundScript_Read(&length, &text, 4);
            SoundScript_Read(textRead, &text, length);
            FullPath(name, textRead);
            FindBank(name, &number, &found);
            if (!found) {
                if (sda13_m6cb0.tail) {
                    bank = NewLastBank();
                    sda13_m6cb0.tail->next = bank;
                    sda13_m6cb0.tail = bank;
                } else {
                    bank = NewBank(0);
                    sda13_m6cb0.head = bank;
                    sda13_m6cb0.tail = bank;
                }
                bank = sda13_m6cb0.tail;
                bank->name = (char *)Memory_Alloc(strlen(name) + 1, D_8032e2c8, "game_sound_loading.cpp", 0x427, 4);
                strcpy(bank->name, name);
                bank->index = number;
            }
            break;
        }
        case OP_LOAD_BANK: {
            SoundBank *bank;
            int number = 0;
            SoundScript_Read(&length, &text, 4);
            SoundScript_Read(textRead, &text, length);
            FullPath(name, textRead);
            script.load_bank = 1;
            for (bank = sda13_m6cb0.head; bank; bank = bank->next) {
                if (stricmp(bank->name, name) == 0) { script.load_bank_index = number; break; }
                number++;
            }
            result = onRecord(&script, result);
            break;
        }
        case OP_UNLOAD_BANK: {
            SoundBank *bank;
            int number = 0;
            SoundScript_Read(&length, &text, 4);
            SoundScript_Read(textRead, &text, length);
            FullPath(name, textRead);
            script.unload_bank = 1;
            for (bank = sda13_m6cb0.head; bank; bank = bank->next) {
                if (stricmp(bank->name, name) == 0) { script.unload_bank_index = number; break; }
                number++;
            }
            result = onRecord(&script, result);
            break;
        }
        case OP_INSTANCE_ON:
            script.has_instance = 1;
            script.instance_on = 1;
            SoundScript_Read(&length, &text, 4);
            SoundScript_Read(script.instance, &text, length);
            result = onRecord(&script, result);
            break;
        case OP_INSTANCE_OFF:
            script.has_instance = 1;
            script.instance_on = 0;
            SoundScript_Read(&length, &text, 4);
            SoundScript_Read(script.instance, &text, length);
            result = onRecord(&script, result);
            break;
        case OP_NEW_ENTRY:
            newEntry = 0;
            SoundScript_Read(&newEntry, &text, 4);
            if (newEntry) {
                script.new_entry = 1;
                script.new_settings = 1;
            } else {
                script.new_entry = 0;
            }
            break;
        case OP_MIN_DISTANCE:
            SoundScript_Read(&script.min_distance, &text, 4);
            script.new_settings = 1;
            script.max_distance = 10.0f * script.min_distance;
            break;
        case OP_2:
            SoundScript_Read(&ignored2, &text, 4);
            break;
        case OP_PRIORITY:
            SoundScript_Read(&script.priority, &text, 4);
            script.new_settings = 1;
            break;
        case OP_FALLOFF:
            SoundScript_Read(&script.falloff, &text, 4);
            script.new_settings = 1;
            break;
        case OP_ENABLED:
            SoundScript_Read(&script.enabled, &text, 4);
            break;
        case OP_6:
            script.x5 = 1;
            SoundScript_Read(&length, &text, 4);
            result = onRecord(&script, result);
            break;
        case OP_7:
            script.x6 = 1;
            SoundScript_Read(&length, &text, 4);
            result = onRecord(&script, result);
            break;
        case OP_MOVES_ALONG:
            SoundScript_Read(&script.moves, &text, 4);
            script.new_settings = 1;
            if (script.moves) script.flags |= MOVES_ALONG;
            else script.flags &= ~MOVES_ALONG;
            break;
        case OP_LOOP:
            SoundScript_Read(&script.loop, &text, 4);
            script.new_settings = 1;
            if (script.loop) script.flags |= LOOPS;
            else script.flags &= ~LOOPS;
            break;
        case OP_DOPPLER:
            SoundScript_Read(&script.doppler, &text, 4);
            script.new_settings = 1;
            if (script.doppler != sda2_m5708) script.flags |= HAS_DOPPLER;
            else script.flags &= ~HAS_DOPPLER;
            break;
        case OP_MAY_RESTART:
            SoundScript_Read(&script.may_restart, &text, 4);
            break;
        case OP_VOLUME:
            SoundScript_Read(&script.volume, &text, 4);
            script.new_settings = 1;
            script.flags |= HAS_VOLUME;
            break;
        case OP_VOLUME_LOW:
            SoundScript_Read(&script.volume_low, &text, 4);
            script.new_settings = 1;
            script.flags |= HAS_VOLUME;
            break;
        case OP_VOLUME_HIGH:
            SoundScript_Read(&script.volume, &text, 4);
            script.new_settings = 1;
            script.flags |= HAS_VOLUME;
            break;
        case OP_PITCH_LOW:
            SoundScript_Read(&script.pitch_low, &text, 4);
            script.new_settings = 1;
            script.flags |= HAS_PITCH;
            break;
        case OP_PITCH_HIGH:
            SoundScript_Read(&script.pitch_high, &text, 4);
            script.new_settings = 1;
            script.flags |= HAS_PITCH;
            break;
        case OP_NO_FADE:
            SoundScript_Read(&noFade, &text, 4);
            script.new_settings = 1;
            script.no_fade = (u8)(noFade != 0);
            break;
        case OP_FADE_OUT:
            SoundScript_Read(&script.fade_out, &text, 4);
            script.new_settings = 1;
            script.flags |= HAS_VOLUME;
            script.fade_out = script.fade_out * sda13_m8000;
            break;
        case OP_FADE_IN:
            SoundScript_Read(&script.fade_in, &text, 4);
            script.new_settings = 1;
            script.flags |= HAS_VOLUME;
            script.fade_in = script.fade_in * sda13_m8000;
            break;
        case OP_DELAY:
            SoundScript_Read(&script.delay, &text, 4);
            script.new_settings = 1;
            script.flags |= HAS_DELAY;
            script.delay = script.delay * sda13_m8000;
            break;
        case OP_55:
            SoundScript_Read(&length, &text, 4);
            if (length == 1) script.x7 = 1;
            break;
        case OP_REVERB_TIME:
            SoundScript_Read(&script.reverb_time, &text, 4);
            script.new_settings = 1;
            script.reverb_time = __cvt_fp2unsigned((f32)(u32)script.reverb_time * sda13_m8000);
            script.reverb_timed = 1;
            break;
        /* the name of the reverb is read and forgotten, and has_reverb is set nowhere: 80185384 never makes the reverb entry */
        case OP_REVERB:
            SoundScript_Read(&length, &text, 4);
            SoundScript_Read(reverbName, &text, length);
            script.reverb = 0xff;
            break;
        case OP_42:
            SoundScript_Read(&script.operation_42, &text, 4);
            break;
        case OP_43:
            SoundScript_Read(&script.operation_43, &text, 4);
            result = onRecord(&script, result);
            break;
        case OP_33:
            SoundScript_Read(&script.x8, &text, 4);
            script.x4 = 1;
            result = onRecord(&script, result);
            break;
        case OP_KIND:
            SoundScript_Read(&length, &text, 4);
            script.flags &= ~GROUP_MASK;
            switch (length) {
            case SAMPLE: script.kind = 6; script.flags |= GROUP_EFFECTS; break;
            case SAMPLE_3D: script.kind = 7; script.flags |= GROUP_EFFECTS; break;
            case MUSIC_0: script.kind = 0; script.flags |= GROUP_MUSIC; break;
            case STREAM: script.kind = 2; script.flags |= GROUP_SPEECH; break;
            case STREAM_3D_A: script.kind = 3; script.flags |= GROUP_SPEECH; break;
            case MUSIC_1: script.kind = 1; script.flags |= GROUP_MUSIC; break;
            case STREAM_3D_B: script.kind = 4; script.flags |= GROUP_EFFECTS; break;
            case STOP_MUSIC_1: script.stop_group[1] = 1; break;
            case STOP_STREAM: script.stop_group[2] = 1; break;
            case STOP_STREAM_3D_B: script.stop_group[4] = 1; break;
            case STOP_MUSIC_0: script.stop_group[0] = 1; break;
            case STOP_MOST:
                script.stop_group[1] = 1;
                script.stop_group[4] = 1;
                script.stop_group[2] = 1;
                script.stop_group[0] = 1;
                break;
            }
            script.new_kind = 1;
            result = onRecord(&script, result);
            break;
        case OP_CHANCE:
            SoundScript_Read(&script.chance, &text, 4);
            break;
        case OP_FILE:
            SoundScript_Read(&length, &text, 4);
            SoundScript_Read(script.file, &text, length);
            result = onRecord(&script, result);
            break;
        case OP_END:
            script.done = 1;
            done = 1;
            result = onRecord(&script, result);
            break;
        }
    }
}
