/* 80186b84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundScript_OnGlobalRecord; polished by alydarus (AI-generated: Claude Opus 5.6) */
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
extern "C" void Memory_Free(void *);

inline void *operator new(size_t s, char *f) { return Memory_Alloc(s, f, "GC_HW2_Release_Prefix.h", 0x33, 4); }
template <class T> struct Node {
    T d; Node *prev; Node *next;
    Node(Node *p) : prev(p), next(0) {}
};
template <class T> struct List {
    Node<T> *head; Node<T> *tail;
    void clear() {
        while (head) {
            tail = head->next;
            Memory_Free(head);
            head = tail;
        }
        head = 0;
        tail = 0;
    }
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
    void clear() {
        while (head) {
            tail = head->next;
            Memory_Free(head);
            head = tail;
        }
        head = 0;
        tail = 0;
        n = 0;
    }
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
    T *add() {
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
        return &tail->d;
    }
};
struct DefinitionTable { u16 rows; u16 columns; BList<void *> *cells; };
/* script entries, one list per kind; 8018383c reads them */
struct EnableEntry { u16 name; u8 on : 1, r : 7; EnableEntry() { on = 0; } };
struct BankEntry { u16 name; u8 bank; BankEntry() : bank(0xff) {} };
struct ReverbEntry { u16 name; u8 b7 : 1, b6 : 1, timed : 1, r : 5; u8 reverb; int time; ReverbEntry() : name(0xffff) { b7 = 0; b6 = 0; reverb = 0xff; } };
struct InstanceEntry { u16 name; int instance; u8 on; InstanceEntry() : name(0xffff), on(0) {} };
struct SampleEntry { u16 name; int kind; int index; SampleEntry() : name(0xffff), kind(0xffff), index(0) {} };
struct SoundName { char *name; u16 x4; char p6[6]; SoundName *next; };
extern int sda_m6db8;
extern List<ReverbEntry> sda13_m6d54;
extern List<InstanceEntry> sda13_m6d2c;
extern List<BankEntry> sda13_m6d4c;
extern List<BankEntry> sda13_m6d3c;
extern List<EnableEntry> sda13_m6d44;
extern List<SampleEntry> sda13_m6d64;
extern SoundName *sda13_m6d6c;
extern SoundName *sda13_m6cb0;
struct Q { int a, b; };
extern Q sda13_m6d5c;
/* how many of each have been made: music tracks, streams at a place, streams, samples at a place, samples */
extern int sda13_m6d00, sda13_m6d04, sda_m6d08, sda13_m6d0c, sda13_m6d10;
extern int sda13_m6d14, sda13_m6d18, sda13_m6d1c, sda13_m6d20, sda13_m6d24;
extern DefinitionTable sda13_m6e48, sda13_m6e40, sda13_m6e50, sda13_m6e78, sda13_m6e68, sda13_m6e70, sda13_m6e60, sda13_m6e58, sda13_m6e38;
/* ScriptState::kind */
enum { KIND_MUSIC_0 = 0, KIND_MUSIC_1 = 1, KIND_STREAM = 2, KIND_STREAM_3D_A = 3, KIND_STREAM_3D_B = 4, LAST_STREAM = 5, KIND_SAMPLE = 6, KIND_SAMPLE_3D = 7 };
/* the sounds the game itself plays, with fixed names (8015f7dc): type and column give the place in the tables below */
struct SoundEvent { char *name; u32 type; u32 column; };
extern SoundEvent D_80324238[];
extern MusicTrack D_803c0d10[];
extern SoundTrigger2D D_803bf8b4[];
extern SoundTrigger D_803b5e98[];
extern SoundDef3D D_803afe68[];
extern SoundDef2D D_803b55f4[];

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

/* frees the samples of a definition */
template <class T> static inline void ClearSamples(T *def) {
    while (def->first) {
        def->last = def->first->next;
        Memory_Free(def->first);
        def->first = def->last;
    }
    def->first = 0;
    def->last = 0;
}
static inline void ResetDef(SoundDef2D *def) { def->samples = 0; def->b1 = 0; ClearSamples(def); }
static inline void ClearDef(SoundDef3D *def) { ClearSamples(def); def->samples = 0; }
/* SoundEvent::type runs through nine groups, each with a table of its own. The first and the last number of each: */
enum {
    HITS_END = 9,                                   /* ARROW_HIT_FLESH .. : the column is the surface */
    EXPLOSIONS = 9, EXPLOSIONS_END = 0x17,
    SWINGS_AND_SHOTS = 0x17, SWINGS_AND_SHOTS_END = 0x26,
    FLIGHT = 0x26, FLIGHT_END = 0x31,               /* ARROW_FLY .. */
    PICKUPS_AND_FIRES = 0x31, PICKUPS_AND_FIRES_END = 0x4a,
    SCREEN = 0x4a, SCREEN_END = 0x66,               /* POWERBAR_INCREASES .. DEBUG_CLAPPER, without a place */
    STREAMS_3D = 0x66,                              /* ATHENA_PICKUP .. */
    TUTORIAL = 0x7e,                                /* START_TUTORIAL, END_TUTORIAL: streams without a place */
    CROWDS = 0x80, CROWDS_END = 0x9a                /* GROUP_FIGHTING_SMALL .. */
};
/* One record of a sound script that is for all levels (also called by 80185384 for the fixed names): makes a sound definition from the settings read so
 * far, or adds one more file to the definition made last. Everything that is not such a sound is passed over. */
extern "C" int SoundScript_OnGlobalRecord(ScriptState *script, int arg)
{
    int result = arg;
    if (script->section_count) {
        script->section_count = 0;
        return 0;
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
    if (script->new_kind) {
        script->new_kind = 0;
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
    if (script->has_reverb) return arg;
    if (script->operation_43) return arg;
    if (script->load_bank) return arg;
    if (script->unload_bank) return arg;
    if (script->new_kind) return arg;
    if (script->new_section) {
        if (script->x2) script->x2 = 0;
        else result = script->section - 1;
        script->new_section = 0;
    }
    /* a sample: number of the bank it is in */
    if (script->kind > LAST_STREAM) {
        SoundName *bank;
        u8 number = 0;
        for (bank = sda13_m6cb0; bank; bank = bank->next) {
            if (stricmp(bank->name, script->sfx_bank) == 0) {
                script->bank = number;
                break;
            }
            number++;
        }
    }
    {
        SoundEvent *event;
        for (event = D_80324238; stricmp(event->name, "BLANK") != 0; event++) {
            if (stricmp(event->name, script->name) == 0) {
                if (script->kind > LAST_STREAM) {
                    /* a sample without a place */
                    if (event->type >= SCREEN && event->type < SCREEN_END) {
                        if (script->new_settings) {
                            int made;
                            script->new_settings = 0;
                            strlen(script->file);
                            ResetDef(&D_803b55f4[sda13_m6d10]);
                            SoundDef2D_Init(script->doppler, script->priority, script->pitch_low, script->pitch_high, script->volume_low, script->volume, script->delay, &D_803b55f4[sda13_m6d10], script->file, script->chance, script->operation_42, script->bank, 0, script->flags);
                            made = sda13_m6d10;
                            sda13_m6d10 = made + 1;
                            if (event->type < SCREEN || event->type >= SCREEN_END) break;
                            {
                                BList<void *> *list = &sda13_m6e50.cells[event->column + (event->type - SCREEN) * sda13_m6e50.columns];
                                *list->add() = &D_803b55f4[made];
                                list->n++;
                            }
                            break;
                        }
                        strlen(script->file);
                        SoundDef2D_AddSample(&D_803b55f4[sda13_m6d10 - 1], script->file, 0, script->bank);
                        break;
                    }
                    /* a sample at a place */
                    if (script->new_settings) {
                        script->new_settings = 0;
                        strlen(script->file);
                        ClearDef(&D_803afe68[sda13_m6d0c]);
                        SoundDef3D_Init(script->min_distance, script->max_distance, script->doppler, script->priority, script->falloff, script->pitch_low, script->pitch_high, script->volume_low, &D_803afe68[sda13_m6d0c], script->file, script->chance, script->operation_42, script->bank, 0, script->flags, script->volume, script->delay);
                        if (event->type < HITS_END) sda13_m6e78.cells[event->column + event->type * sda13_m6e78.columns].push(&D_803afe68[sda13_m6d0c]);
                        if (event->type >= EXPLOSIONS && event->type < EXPLOSIONS_END) sda13_m6e68.cells[event->column + (event->type - EXPLOSIONS) * sda13_m6e68.columns].push(&D_803afe68[sda13_m6d0c]);
                        if (event->type >= SWINGS_AND_SHOTS && event->type < SWINGS_AND_SHOTS_END) sda13_m6e70.cells[event->column + (event->type - SWINGS_AND_SHOTS) * sda13_m6e70.columns].push(&D_803afe68[sda13_m6d0c]);
                        if (event->type >= FLIGHT && event->type < FLIGHT_END) sda13_m6e60.cells[event->column + (event->type - FLIGHT) * sda13_m6e60.columns].push(&D_803afe68[sda13_m6d0c]);
                        if (event->type >= PICKUPS_AND_FIRES && event->type < PICKUPS_AND_FIRES_END) sda13_m6e58.cells[event->column + (event->type - PICKUPS_AND_FIRES) * sda13_m6e58.columns].push(&D_803afe68[sda13_m6d0c]);
                        if (event->type >= CROWDS && event->type < CROWDS_END) sda13_m6e38.cells[event->column + (event->type - CROWDS) * sda13_m6e38.columns].push(&D_803afe68[sda13_m6d0c]);
                        sda13_m6d0c++;
                        break;
                    }
                    strlen(script->file);
                    SoundDef3D_AddSample(&D_803afe68[sda13_m6d0c - 1], script->file, 0, script->bank);
                    break;
                }
                if (script->kind == KIND_STREAM_3D_A || script->kind == KIND_STREAM_3D_B) {
                    if (script->new_settings) {
                        script->new_settings = 0;
                        strlen(script->file);
                        SoundTrigger_Init(&D_803b5e98[sda13_m6d04], script->file, script->chance, script->min_distance, script->max_distance, script->priority, script->falloff, script->delay, script->operation_42, script->volume, script->fade_in, script->fade_out, script->flags, script->x7);
                        sda13_m6e48.cells[(event->type - STREAMS_3D) * sda13_m6e48.columns].push(&D_803b5e98[sda13_m6d04]);
                        sda13_m6d04++;
                        break;
                    }
                    strlen(script->file);
                    SoundTrigger_AddSample(&D_803b5e98[sda13_m6d04 - 1], script->file, script->x7);
                    break;
                }
                if (script->kind != KIND_STREAM) break;
                if (script->new_settings) {
                    script->new_settings = 0;
                    strlen(script->file);
                    SoundTrigger2D_Init(&D_803bf8b4[sda_m6d08], script->file, script->chance, script->priority, script->volume, script->fade_in, script->fade_out, script->delay, script->operation_42, script->flags, script->x7);
                    sda13_m6e40.cells[(event->type - TUTORIAL) * sda13_m6e40.columns].push(&D_803bf8b4[sda_m6d08]);
                    sda_m6d08++;
                    break;
                }
                strlen(script->file);
                SoundTrigger2D_AddSample(&D_803bf8b4[sda_m6d08 - 1], script->file, script->x7);
                break;
            }
        }
    }
    return result;
}
