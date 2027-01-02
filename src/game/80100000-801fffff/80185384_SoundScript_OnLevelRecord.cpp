/* 80185384 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundScript_OnLevelRecord; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "include/sound.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long size_t;
extern "C" {
void *Memory_Alloc(u32, char *, char *, int, int);
u16 SoundNameList_FindOrAdd(void *, char *);
int stricmp(char *, char *);
void SoundScript_OnGlobalRecord(struct ScriptState *, int);
void strlen(char *);
void MusicTrack_AddFile(void *, char *);
void MusicTrack_Init(float, float, float, float, float, void *, char *, u8, int, int);
void *MusicTrack_PickFile(MusicTrack *);
void SoundTrigger2D_AddSample(void *, char *, u8);
void SoundTrigger2D_Init(void *, char *, u8, float, float, float, float, float, int, int, u8);
void *SoundTrigger2D_PickSample(SoundTrigger2D *);
void SoundTrigger_AddSample(void *, char *, u8);
void SoundTrigger_Init(void *, char *, u8, float, float, float, float, float, int, float, float, float, int, u8);
void *SoundTrigger_PickSample(SoundTrigger *);
void SoundDef3D_AddSample(void *, char *, int, u8);
void SoundDef3D_Init(float, float, float, float, float, float, float, float, void *, char *, u8, int, u8, int, int, float, float);
void SoundDef2D_AddSample(void *, char *, int, u8);
void SoundDef2D_Init(float, float, float, float, float, float, float, void *, char *, u8, int, int, int, int);
SoundRecord *SoundRecordList_Add(void *);
}
extern char D_8032e2c8[], D_802fed08[];
extern int sda_m61a0;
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
static const char *earlierText[39] = {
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
    "\\PACK\\",
    "\\%s%s",
    "game_sound_loading.cpp",
    "BLANK",
};
inline void *operator new(size_t s, char *f) { return Memory_Alloc(s, f, "GC_HW2_Release_Prefix.h", 0x33, 4); }
template <class T> struct Node {
    T d; Node *prev; Node *next;
    Node(Node *p) : prev(p), next(0) {}
};
template <class T> struct List {
    Node<T> *head; Node<T> *tail;
    T *push() {
        Node<T> *n;
        if (tail) {
            int t = sda_m61a0;
            sda_m61a0 = 0x20;
            n = new (D_8032e2c8) Node<T>(tail);
            sda_m61a0 = t;
            tail->next = n;
            tail = n;
        } else {
            int t = sda_m61a0;
            sda_m61a0 = 0x20;
            n = new (D_8032e2c8) Node<T>(0);
            sda_m61a0 = t;
            head = n;
            tail = n;
        }
        return &tail->d;
    }
};
template <class T> struct BList {
    Node<T> *head; Node<T> *tail; u8 n;
    void push(const T &v) {
        Node<T> *nd;
        if (tail) {
            int t = sda_m61a0;
            sda_m61a0 = 0x20;
            nd = new (D_8032e2c8) Node<T>(tail);
            sda_m61a0 = t;
            tail->next = nd;
            tail = nd;
        } else {
            int t = sda_m61a0;
            sda_m61a0 = 0x20;
            nd = new (D_8032e2c8) Node<T>(0);
            sda_m61a0 = t;
            head = nd;
            tail = nd;
        }
        tail->d = v;
        n++;
    }
};
enum { GROUPS = 5 };
struct DefinitionTable { u16 rows; u16 columns; BList<void *> *cells; };
/* script entries, one list per kind; 8018383c reads them */
struct EnableEntry { u16 name; u8 on : 1, r : 7; EnableEntry() { on = 0; } };
struct BankEntry { u16 name; u8 bank; BankEntry() : bank(0xff) {} };
struct ReverbEntry { u16 name; u8 b7 : 1, b6 : 1, timed : 1, r : 5; u8 reverb; int time; ReverbEntry() : name(0xffff) { b7 = 0; b6 = 0; reverb = 0xff; } };
struct InstanceEntry { u16 name; int instance; u8 on; InstanceEntry() : name(0xffff), on(0) {} };
struct SampleEntry { u16 name; int kind; int index; SampleEntry() : name(0xffff), kind(0xffff), index(0) {} };
struct SoundName { char *name; u16 number; char p6[6]; SoundName *next; };
int sda_m6db8;
extern List<ReverbEntry> sda13_m6d54;
extern List<InstanceEntry> sda13_m6d2c;
extern List<BankEntry> sda13_m6d4c;
extern List<BankEntry> sda13_m6d3c;
extern List<EnableEntry> sda13_m6d44;
extern List<SampleEntry> sda13_m6d64;
SoundName *sda13_m6d6c;
extern SoundName *sda13_m6cb0;
struct Q { int a, b; };
Q sda13_m6d5c;
/* how many of each have been made: music tracks, streams at a place, streams, samples at a place, samples */
extern int sda13_m6d00, sda13_m6d04, sda_m6d08, sda13_m6d0c, sda13_m6d10;
/* rows in use in the tables of this level: samples at a place, samples, streams at a place, streams, music */
extern int sda13_m6d14, sda13_m6d18, sda13_m6d1c, sda13_m6d20, sda13_m6d24;
extern DefinitionTable sda13_m6e08, sda13_m6e18, sda13_m6df8, sda13_m6e00;
DefinitionTable sda13_m6e10;
extern char *D_80324238[];       /* struct SoundEvent of 80186b84, three words each: name, type, column */
enum { EVENT_WORDS = 3 };
extern MusicTrack D_803c0d10[];
extern SoundTrigger2D D_803bf8b4[];
extern SoundTrigger D_803b5e98[];
extern SoundDef3D D_803afe68[];
extern SoundDef2D D_803b55f4[];

/* ScriptState::kind */
enum { KIND_MUSIC_0 = 0, KIND_MUSIC_1 = 1, KIND_STREAM = 2, KIND_STREAM_3D_A = 3, KIND_STREAM_3D_B = 4, LAST_STREAM = 5, KIND_SAMPLE = 6, KIND_SAMPLE_3D = 7 };
inline u16 FindInstance(ScriptState *script)
{
    SoundName *sound;
    for (sound = sda13_m6d6c; sound; sound = sound->next)
        if (stricmp(script->instance, sound->name) == 0) return sound->number;
    return 0xffff;
}

inline void FindBank(ScriptState *script)
{
    u8 number = 0;
    SoundName *bank;
    for (bank = sda13_m6cb0; bank; bank = bank->next) {
        if (stricmp(bank->name, script->sfx_bank) == 0) {
            script->bank = number;
            break;
        }
        number++;
    }
}
inline void FindBankFrom(ScriptState *script, u8 &number)
{
    SoundName *bank;
    for (bank = sda13_m6cb0; bank; bank = bank->next) {
        if (stricmp(bank->name, script->sfx_bank) == 0) {
            script->bank = number;
            break;
        }
        number++;
    }
}
/* One record of the sound script of a level: 801841fc calls this each time it has read something complete. What kind of thing it is stands in the flags
 * of the script state, and every flag is cleared once its entry is made. The entries go into the lists that 8018383c reads when the sound is named
 * by an entity: reverb, instances, banks to load and unload, sounds to switch on, groups to stop; then the music, streams and samples themselves. For
 * these new_settings means a new definition, otherwise the file is one more choice for the definition made last. */
extern "C" int SoundScript_OnLevelRecord(ScriptState *script, int arg)
{
    if (script->section_count) {
        sda_m6db8 = script->section_count;
        script->section_count = 0;
        return arg;
    }
    if (script->done) return arg;
    if (script->new_sfx_bank) {
        script->new_sfx_bank = 0;
        return arg;
    }
    if (script->new_stream_bank) {
        script->new_stream_bank = 0;
        return arg;
    }
    if (script->new_section) {
        if (script->x2) script->x2 = 0;
        script->new_section = 0;
    }
    if (script->has_reverb) {
        ReverbEntry *entry;
        entry = sda13_m6d54.push();
        entry->name = SoundNameList_FindOrAdd(&sda13_m6d6c, script->name);
        entry->b7 = 1;
        entry->b6 = 0;
        entry->reverb = script->reverb;
        entry->time = script->reverb_time;
        entry->timed = script->reverb_timed;
        script->reverb_time = 0;
        script->reverb_timed = 0;
        script->has_reverb = 0;
        return arg;
    }
    if (script->operation_43) {
        ReverbEntry *entry;
        entry = sda13_m6d54.push();
        entry->name = SoundNameList_FindOrAdd(&sda13_m6d6c, script->name);
        entry->b7 = 0;
        entry->b6 = 1;
        entry->reverb = 0xff;
        script->operation_43 = 0;
        return arg;
    }
    if (script->has_instance) {
        InstanceEntry *entry;
        entry = sda13_m6d2c.push();
        entry->name = SoundNameList_FindOrAdd(&sda13_m6d6c, script->name);
        entry->instance = FindInstance(script);
        entry->on = script->instance_on;
        script->has_instance = 0;
        return arg;
    }
    if (script->load_bank) {
        BankEntry *entry;
        entry = sda13_m6d4c.push();
        entry->name = SoundNameList_FindOrAdd(&sda13_m6d6c, script->name);
        entry->bank = script->load_bank_index;
        script->load_bank = 0;
        return arg;
    }
    if (script->unload_bank) {
        BankEntry *entry;
        entry = sda13_m6d3c.push();
        entry->name = SoundNameList_FindOrAdd(&sda13_m6d6c, script->name);
        entry->bank = script->unload_bank_index;
        script->unload_bank = 0;
        return arg;
    }
    if (script->enabled) {
        EnableEntry *entry;
        entry = sda13_m6d44.push();
        entry->name = SoundNameList_FindOrAdd(&sda13_m6d6c, script->name);
        entry->on = script->enabled != 0;
        script->enabled = 0;
    }
    if (script->new_kind) {
        u32 i;
        /* the groups this sound stops */
        for (i = 0; i < GROUPS; i++) {
            if (script->stop_group[i]) {
                SoundRecord *record = SoundRecordList_Add(&sda13_m6d5c);
                record->name = SoundNameList_FindOrAdd(&sda13_m6d6c, script->name);
                record->group = i;
                record->force = 1;
                script->stop_group[i] = 0;
            }
        }
        script->new_kind = 0;
        return arg;
    }
    /* a sample: number of the bank it is in */
    if (script->kind > LAST_STREAM) {
        u8 number = 0;
        FindBankFrom(script, number);
    }
    {
        /* a sound with a fixed name is for the other function, in every level */
        char **event;
        for (event = D_80324238; stricmp(*event, "BLANK") != 0; event += EVENT_WORDS) {
            if (stricmp(*event, script->name) == 0) {
                SoundScript_OnGlobalRecord(script, arg);
                return arg;
            }
        }
    }
    if (script->kind < LAST_STREAM) {
        /* music */
        if (script->kind == KIND_MUSIC_1 || script->kind == KIND_MUSIC_0) {
            if (script->new_settings) {
                SoundRecord *record;
                script->new_settings = 0;
                record = SoundRecordList_Add(&sda13_m6d5c);
                record->name = SoundNameList_FindOrAdd(&sda13_m6d6c, script->name);
                record->starts = 1;
                record->group = script->kind;
                record->force = script->stop_group[script->kind];
                record->b2 = script->may_restart != 0;
                record->volume = script->volume;
                record->priority = script->priority;
                record->fade_out = script->fade_out;
                record->flags = script->flags;
                record->falloff = script->falloff;
                record->no_fade = script->no_fade != 0;
                record->range_squared = 0.0f;
                strlen(script->file);
                MusicTrack_Init(record->priority, record->volume, script->fade_in, script->fade_out, script->delay, &D_803c0d10[sda13_m6d00], script->file, script->chance, script->operation_42, record->flags);
                record->sound = MusicTrack_PickFile(&D_803c0d10[sda13_m6d00]);
                if (!script->has_index[script->kind]) {
                    record->index = sda13_m6d24++;
                    script->last_index[script->kind] = record->index;
                    script->has_index[script->kind] = 1;
                } else {
                    record->index = script->last_index[script->kind];
                }
                sda13_m6e08.cells[record->index * sda13_m6e08.columns].push(&D_803c0d10[sda13_m6d00]);
                sda13_m6d00++;
            } else {
                strlen(script->file);
                MusicTrack_AddFile(&D_803c0d10[sda13_m6d00 - 1], script->file);
            }
        } else if (script->kind == KIND_STREAM) {
            if (script->new_settings) {
                SoundRecord *record;
                script->new_settings = 0;
                record = SoundRecordList_Add(&sda13_m6d5c);
                record->name = SoundNameList_FindOrAdd(&sda13_m6d6c, script->name);
                record->starts = 1;
                record->group = script->kind;
                record->force = script->stop_group[script->kind];
                record->b2 = script->may_restart != 0;
                record->volume = script->volume;
                record->priority = script->priority;
                record->fade_out = script->fade_out;
                record->flags = script->flags;
                record->falloff = script->falloff;
                record->no_fade = script->no_fade != 0;
                record->range_squared = 0.0f;
                strlen(script->file);
                /* ORIGINAL FAULT: the first volume stands where the priority belongs (compare 80186b84). */
                SoundTrigger2D_Init(&D_803bf8b4[sda_m6d08], script->file, script->chance, record->volume, record->volume, script->fade_in, script->fade_out, script->delay, script->operation_42, record->flags, script->x7);
                record->sound = SoundTrigger2D_PickSample(&D_803bf8b4[sda_m6d08]);
                if (!script->has_index[script->kind]) {
                    record->index = sda13_m6d20++;
                    script->last_index[script->kind] = record->index;
                    script->has_index[script->kind] = 1;
                } else {
                    record->index = script->last_index[script->kind];
                }
                sda13_m6e18.cells[record->index * sda13_m6e18.columns].push(&D_803bf8b4[sda_m6d08]);
                sda_m6d08++;
            } else {
                strlen(script->file);
                SoundTrigger2D_AddSample(&D_803bf8b4[sda_m6d08 - 1], script->file, script->x7);
            }
        } else if (script->kind == KIND_STREAM_3D_B || script->kind == KIND_STREAM_3D_A) {
            if (script->new_settings) {
                SoundRecord *record;
                script->new_settings = 0;
                record = SoundRecordList_Add(&sda13_m6d5c);
                record->name = SoundNameList_FindOrAdd(&sda13_m6d6c, script->name);
                record->starts = 1;
                record->group = script->kind;
                record->force = script->stop_group[script->kind];
                record->b2 = script->may_restart != 0;
                record->volume = script->volume;
                record->priority = script->priority;
                record->fade_out = script->fade_out;
                record->flags = script->flags;
                record->falloff = script->falloff;
                record->no_fade = script->no_fade != 0;
                record->range_squared = script->max_distance * script->max_distance;
                strlen(script->file);
                SoundTrigger_Init(&D_803b5e98[sda13_m6d04], script->file, script->chance, script->min_distance, script->max_distance, script->priority, script->falloff, script->delay, script->operation_42, script->volume, script->fade_in, script->fade_out, script->flags, script->x7);
                record->sound = SoundTrigger_PickSample(&D_803b5e98[sda13_m6d04]);
                if (!script->has_index[script->kind]) {
                    record->index = sda13_m6d1c++;
                    script->last_index[script->kind] = record->index;
                    script->has_index[script->kind] = 1;
                } else {
                    record->index = script->last_index[script->kind];
                }
                sda13_m6e10.cells[record->index * sda13_m6e10.columns].push(&D_803b5e98[sda13_m6d04]);
                sda13_m6d04++;
            } else {
                strlen(script->file);
                SoundTrigger_AddSample(&D_803b5e98[sda13_m6d04 - 1], script->file, script->x7);
            }
        }
    } else if (script->kind == KIND_SAMPLE_3D) {
        if (script->new_settings) {
            int row;
            script->new_settings = 0;
            strlen(script->file);
            SoundDef3D_Init(script->min_distance, script->max_distance, script->doppler, script->priority, script->falloff, script->pitch_low, script->pitch_high, script->volume_low, &D_803afe68[sda13_m6d0c], script->file, script->chance, script->operation_42, script->bank, 0, script->flags, script->volume, script->delay);
            if (!script->has_index[script->kind] || script->new_entry) {
                SampleEntry *entry;
                entry = sda13_m6d64.push();
                entry->name = SoundNameList_FindOrAdd(&sda13_m6d6c, script->name);
                entry->kind = script->kind;
                entry->index = sda13_m6d14++;
                script->last_index[script->kind] = entry->index;
                script->has_index[script->kind] = 1;
                script->new_entry = 0;
                row = entry->index;
            } else {
                row = script->last_index[script->kind];
            }
            sda13_m6df8.cells[row * sda13_m6df8.columns].push(&D_803afe68[sda13_m6d0c]);
            sda13_m6d0c++;
        } else {
            strlen(script->file);
            SoundDef3D_AddSample(&D_803afe68[sda13_m6d0c - 1], script->file, 0, script->bank);
        }
    } else if (script->kind == KIND_SAMPLE) {
        if (script->new_settings) {
            int row;
            script->new_settings = 0;
            strlen(script->file);
            SoundDef2D_Init(script->doppler, script->priority, script->pitch_low, script->pitch_high, script->volume_low, script->volume, script->delay, &D_803b55f4[sda13_m6d10], script->file, script->chance, script->operation_42, script->bank, 0, script->flags);
            if (!script->has_index[script->kind] || script->new_entry) {
                SampleEntry *entry;
                entry = sda13_m6d64.push();
                entry->name = SoundNameList_FindOrAdd(&sda13_m6d6c, script->name);
                entry->kind = script->kind;
                entry->index = sda13_m6d18++;
                script->last_index[script->kind] = entry->index;
                script->has_index[script->kind] = 1;
                script->new_entry = 0;
                row = entry->index;
            } else {
                row = script->last_index[script->kind];
            }
            sda13_m6e00.cells[row * sda13_m6e00.columns].push(&D_803b55f4[sda13_m6d10]);
            sda13_m6d10++;
        } else {
            strlen(script->file);
            SoundDef2D_AddSample(&D_803b55f4[sda13_m6d10 - 1], script->file, 0, script->bank);
        }
    }
    return 0;
}
