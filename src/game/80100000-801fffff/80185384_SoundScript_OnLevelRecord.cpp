/* 80185384 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundScript_OnLevelRecord */
//CPP
#include "match/ctx.h"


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
int MusicTrack_PickFile(void *);
void SoundTrigger2D_AddSample(void *, char *, u8);
void SoundTrigger2D_Init(void *, char *, u8, float, float, float, float, float, int, int, u8);
int SoundTrigger2D_PickSample(void *);
void SoundTrigger_AddSample(void *, char *, u8);
void SoundTrigger_Init(void *, char *, u8, float, float, float, float, float, int, float, float, float, int, u8);
int SoundTrigger_PickSample(void *);
void SoundDef3D_AddSample(void *, char *, int, u8);
void SoundDef3D_Init(float, float, float, float, float, float, float, float, void *, char *, u8, int, u8, int, int, float, float);
void SoundDef2D_AddSample(void *, char *, int, u8);
void SoundDef2D_Init(float, float, float, float, float, float, float, void *, char *, u8, int, u8, int, int);
struct SoundRecord *SoundRecordList_Add(void *);
}
extern char D_8032e2c8[], D_802fed08[];
extern int sda13_m61a0;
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
            int t = sda13_m61a0;
            sda13_m61a0 = 0x20;
            n = new (D_8032e2c8) Node<T>(tail);
            sda13_m61a0 = t;
            tail->next = n;
            tail = n;
        } else {
            int t = sda13_m61a0;
            sda13_m61a0 = 0x20;
            n = new (D_8032e2c8) Node<T>(0);
            sda13_m61a0 = t;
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
            int t = sda13_m61a0;
            sda13_m61a0 = 0x20;
            nd = new (D_8032e2c8) Node<T>(tail);
            sda13_m61a0 = t;
            tail->next = nd;
            tail = nd;
        } else {
            int t = sda13_m61a0;
            sda13_m61a0 = 0x20;
            nd = new (D_8032e2c8) Node<T>(0);
            sda13_m61a0 = t;
            head = nd;
            tail = nd;
        }
        tail->d = v;
        n++;
    }
};
struct Tbl { u16 a; u16 n; BList<void *> *l; };
/* script entries, one list per kind; 8018383c reads them */
struct EnableEntry { u16 name; u8 on : 1, r : 7; EnableEntry() { on = 0; } };
struct BankEntry { u16 name; u8 bank; BankEntry() : bank(0xff) {} };
struct ReverbEntry { u16 name; u8 b7 : 1, b6 : 1, timed : 1, r : 5; u8 reverb; int time; ReverbEntry() : name(0xffff) { b7 = 0; b6 = 0; reverb = 0xff; } };
struct InstanceEntry { u16 name; int instance; u8 on; InstanceEntry() : name(0xffff), on(0) {} };
struct SampleEntry { u16 name; int kind; int index; SampleEntry() : name(0xffff), kind(0xffff), index(0) {} };
struct SN { char *name; u16 x4; char p6[6]; SN *next; };
/* one use of a stream by a name (SoundRecordList_Add, 80189890); 8015c424 plays them and names the four bits */
struct SoundRecord {
    int index; u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, r : 4; u8 p5; u16 name; int flags; int sample; int group;
    float volume; float fade_out; float priority; float falloff; float range_sq;
};
/* What the parser 801841fc has read so far of a sound script (DATA\SOUND\SCRIPTS); every operation sets one member.
   section_count is 28 in Archimedes.BIN, which has 28 names, and so on in all 91 scripts. sfx_bank and stream_bank hold
   names such as "...\SFX_ARCHIMEDES" and "...\STM_ARCHIMEDES"; reverb is OUTDOORS, DUNGEONS and the like in the script
   and 0xff here. priority decides which voice is given up (8015f37c), volume is the level (802647ec), delay and the fades
   are frames (802643a0, 80264de8). */
struct ScriptState {
    u8 x0, x1, x2, done, x4, x5, x6, x7;
    int x8;
    int section;
    u32 section_count;
    float min_distance, max_distance;
    float priority;
    float falloff;            /* of the priority, for each unit away from the camera */
    float doppler;
    int chance;               /* percent */
    u32 flags;                /* 0x100 loops, 0x1000 doppler, 0x2000 moves along */
    char name[100];
    char file[100];
    char sfx_bank[100];
    char stream_bank[100];
    float pitch_low, pitch_high, volume_low, volume;
    float unused1d0;          /* set to 1, never read */
    float fade_out, fade_in, delay;
    u32 moves;
    u32 op11;                 /* value of operation 11; not known what it means */
    int last_index[8];        /* for each kind: the entry made last */
    u8 has_index[8];
    u8 stop_group[8];         /* stops what plays in this group */
    u8 new_section, new_sfx_bank, new_stream_bank, new_entry, new_kind, new_settings;
    char p21e[2];
    int sfx_banks, stream_banks;
    u8 bank;
    char p229[3];
    u32 kind;                 /* 0 and 1 music, 2 stream, 3 and 4 stream at a place, 6 sample, 7 sample at a place */
    u32 enabled;
    u32 loop;
    u8 has_instance, instance_on;
    char instance[0x2a0 - 0x23a];   /* name of a SOUND_INSTANCE entity */
    int op42;                 /* value of operation 42, 0 for music and menu sounds; not known what it means */
    u32 has_reverb;
    u32 op43;                 /* value of operation 43, which no script uses */
    u8 reverb;
    char p2ad[3];
    int reverb_time;
    u8 reverb_timed;
    u8 load_bank, load_bank_index, unload_bank, unload_bank_index;
    char p2b9[3];
    u32 no_fade;
};
extern int sda13_m6db8;
extern List<ReverbEntry> sda13_m6d54;
extern List<InstanceEntry> sda13_m6d2c;
extern List<BankEntry> sda13_m6d4c;
extern List<BankEntry> sda13_m6d3c;
extern List<EnableEntry> sda13_m6d44;
extern List<SampleEntry> sda13_m6d64;
extern SN *sda13_m6d6c;
extern SN *sda13_m6cb0;
struct Q { int a, b; };
extern Q sda13_m6d5c;
extern int sda13_m6d00, sda13_m6d04, sda13_m6d08, sda13_m6d0c, sda13_m6d10;
extern int sda13_m6d14, sda13_m6d18, sda13_m6d1c, sda13_m6d20, sda13_m6d24;
extern Tbl sda13_m6e08, sda13_m6e18, sda13_m6e10, sda13_m6df8, sda13_m6e00;
extern char *D_80324238[];
struct B30 { char p[0x30]; };
struct B34 { char p[0x34]; };
struct B44 { char p[0x44]; };
struct B38 { char p[0x38]; };
struct B2C { char p[0x2c]; };
extern B30 D_803c0d10[];
extern B34 D_803bf8b4[];
extern B44 D_803b5e98[];
extern B38 D_803afe68[];
extern B2C D_803b55f4[];

inline u16 findsn(ScriptState *p)
{
    SN *n;
    for (n = sda13_m6d6c; n; n = n->next)
        if (stricmp(p->instance, n->name) == 0) return n->x4;
    return 0xffff;
}

inline void findk(ScriptState *p)
{
    u8 k = 0;
    SN *n;
    for (n = sda13_m6cb0; n; n = n->next) {
        if (stricmp(n->name, p->sfx_bank) == 0) {
            p->bank = k;
            break;
        }
        k++;
    }
}
inline void findk2(ScriptState *p, u8 &k)
{
    SN *n;
    for (n = sda13_m6cb0; n; n = n->next) {
        if (stricmp(n->name, p->sfx_bank) == 0) {
            p->bank = k;
            break;
        }
        k++;
    }
}
extern "C" int SoundScript_OnLevelRecord(ScriptState *p, int arg)
{
    if (p->section_count) {
        sda13_m6db8 = p->section_count;
        p->section_count = 0;
        return arg;
    }
    if (p->done) return arg;
    if (p->new_sfx_bank) {
        p->new_sfx_bank = 0;
        return arg;
    }
    if (p->new_stream_bank) {
        p->new_stream_bank = 0;
        return arg;
    }
    if (p->new_section) {
        if (p->x2) p->x2 = 0;
        p->new_section = 0;
    }
    if (p->has_reverb) {
        ReverbEntry *d;
        d = sda13_m6d54.push();
        d->name = SoundNameList_FindOrAdd(&sda13_m6d6c, p->name);
        d->b7 = 1;
        d->b6 = 0;
        d->reverb = p->reverb;
        d->time = p->reverb_time;
        d->timed = p->reverb_timed;
        p->reverb_time = 0;
        p->reverb_timed = 0;
        p->has_reverb = 0;
        return arg;
    }
    if (p->op43) {
        ReverbEntry *d;
        d = sda13_m6d54.push();
        d->name = SoundNameList_FindOrAdd(&sda13_m6d6c, p->name);
        d->b7 = 0;
        d->b6 = 1;
        d->reverb = 0xff;
        p->op43 = 0;
        return arg;
    }
    if (p->has_instance) {
        InstanceEntry *d;
        d = sda13_m6d2c.push();
        d->name = SoundNameList_FindOrAdd(&sda13_m6d6c, p->name);
        d->instance = findsn(p);
        d->on = p->instance_on;
        p->has_instance = 0;
        return arg;
    }
    if (p->load_bank) {
        BankEntry *d;
        d = sda13_m6d4c.push();
        d->name = SoundNameList_FindOrAdd(&sda13_m6d6c, p->name);
        d->bank = p->load_bank_index;
        p->load_bank = 0;
        return arg;
    }
    if (p->unload_bank) {
        BankEntry *d;
        d = sda13_m6d3c.push();
        d->name = SoundNameList_FindOrAdd(&sda13_m6d6c, p->name);
        d->bank = p->unload_bank_index;
        p->unload_bank = 0;
        return arg;
    }
    if (p->enabled) {
        EnableEntry *d;
        d = sda13_m6d44.push();
        d->name = SoundNameList_FindOrAdd(&sda13_m6d6c, p->name);
        d->on = p->enabled != 0;
        p->enabled = 0;
    }
    if (p->new_kind) {
        u32 i;
        for (i = 0; i < 5; i++) {
            if (p->stop_group[i]) {
                SoundRecord *e = SoundRecordList_Add(&sda13_m6d5c);
                e->name = SoundNameList_FindOrAdd(&sda13_m6d6c, p->name);
                e->group = i;
                e->b6 = 1;
                p->stop_group[i] = 0;
            }
        }
        p->new_kind = 0;
        return arg;
    }
    if (p->kind > 5) {
        u8 k = 0;
        findk2(p, k);
    }
    {
        char **tp;
        for (tp = D_80324238; stricmp(*tp, "BLANK") != 0; tp += 3) {
            if (stricmp(*tp, p->name) == 0) {
                SoundScript_OnGlobalRecord(p, arg);
                return arg;
            }
        }
    }
    if (p->kind < 5) {
        if (p->kind == 1 || p->kind == 0) {
            if (p->new_settings) {
                SoundRecord *e;
                p->new_settings = 0;
                e = SoundRecordList_Add(&sda13_m6d5c);
                e->name = SoundNameList_FindOrAdd(&sda13_m6d6c, p->name);
                e->b7 = 1;
                e->group = p->kind;
                e->b6 = p->stop_group[p->kind];
                e->b5 = p->op11 != 0;
                e->volume = p->volume;
                e->priority = p->priority;
                e->fade_out = p->fade_out;
                e->flags = p->flags;
                e->falloff = p->falloff;
                e->b4 = p->no_fade != 0;
                e->range_sq = 0.0f;
                strlen(p->file);
                MusicTrack_Init(e->priority, e->volume, p->fade_in, p->fade_out, p->delay, &D_803c0d10[sda13_m6d00], p->file, p->chance, p->op42, e->flags);
                e->sample = MusicTrack_PickFile(&D_803c0d10[sda13_m6d00]);
                if (!p->has_index[p->kind]) {
                    e->index = sda13_m6d24++;
                    p->last_index[p->kind] = e->index;
                    p->has_index[p->kind] = 1;
                } else {
                    e->index = p->last_index[p->kind];
                }
                sda13_m6e08.l[e->index * sda13_m6e08.n].push(&D_803c0d10[sda13_m6d00]);
                sda13_m6d00++;
            } else {
                strlen(p->file);
                MusicTrack_AddFile(&D_803c0d10[sda13_m6d00 - 1], p->file);
            }
        } else if (p->kind == 2) {
            if (p->new_settings) {
                SoundRecord *e;
                p->new_settings = 0;
                e = SoundRecordList_Add(&sda13_m6d5c);
                e->name = SoundNameList_FindOrAdd(&sda13_m6d6c, p->name);
                e->b7 = 1;
                e->group = p->kind;
                e->b6 = p->stop_group[p->kind];
                e->b5 = p->op11 != 0;
                e->volume = p->volume;
                e->priority = p->priority;
                e->fade_out = p->fade_out;
                e->flags = p->flags;
                e->falloff = p->falloff;
                e->b4 = p->no_fade != 0;
                e->range_sq = 0.0f;
                strlen(p->file);
                SoundTrigger2D_Init(&D_803bf8b4[sda13_m6d08], p->file, p->chance, e->volume, e->volume, p->fade_in, p->fade_out, p->delay, p->op42, e->flags, p->x7);
                e->sample = SoundTrigger2D_PickSample(&D_803bf8b4[sda13_m6d08]);
                if (!p->has_index[p->kind]) {
                    e->index = sda13_m6d20++;
                    p->last_index[p->kind] = e->index;
                    p->has_index[p->kind] = 1;
                } else {
                    e->index = p->last_index[p->kind];
                }
                sda13_m6e18.l[e->index * sda13_m6e18.n].push(&D_803bf8b4[sda13_m6d08]);
                sda13_m6d08++;
            } else {
                strlen(p->file);
                SoundTrigger2D_AddSample(&D_803bf8b4[sda13_m6d08 - 1], p->file, p->x7);
            }
        } else if (p->kind == 4 || p->kind == 3) {
            if (p->new_settings) {
                SoundRecord *e;
                p->new_settings = 0;
                e = SoundRecordList_Add(&sda13_m6d5c);
                e->name = SoundNameList_FindOrAdd(&sda13_m6d6c, p->name);
                e->b7 = 1;
                e->group = p->kind;
                e->b6 = p->stop_group[p->kind];
                e->b5 = p->op11 != 0;
                e->volume = p->volume;
                e->priority = p->priority;
                e->fade_out = p->fade_out;
                e->flags = p->flags;
                e->falloff = p->falloff;
                e->b4 = p->no_fade != 0;
                e->range_sq = p->max_distance * p->max_distance;
                strlen(p->file);
                SoundTrigger_Init(&D_803b5e98[sda13_m6d04], p->file, p->chance, p->min_distance, p->max_distance, p->priority, p->falloff, p->delay, p->op42, p->volume, p->fade_in, p->fade_out, p->flags, p->x7);
                e->sample = SoundTrigger_PickSample(&D_803b5e98[sda13_m6d04]);
                if (!p->has_index[p->kind]) {
                    e->index = sda13_m6d1c++;
                    p->last_index[p->kind] = e->index;
                    p->has_index[p->kind] = 1;
                } else {
                    e->index = p->last_index[p->kind];
                }
                sda13_m6e10.l[e->index * sda13_m6e10.n].push(&D_803b5e98[sda13_m6d04]);
                sda13_m6d04++;
            } else {
                strlen(p->file);
                SoundTrigger_AddSample(&D_803b5e98[sda13_m6d04 - 1], p->file, p->x7);
            }
        }
    } else if (p->kind == 7) {
        if (p->new_settings) {
            int v;
            p->new_settings = 0;
            strlen(p->file);
            SoundDef3D_Init(p->min_distance, p->max_distance, p->doppler, p->priority, p->falloff, p->pitch_low, p->pitch_high, p->volume_low, &D_803afe68[sda13_m6d0c], p->file, p->chance, p->op42, p->bank, 0, p->flags, p->volume, p->delay);
            if (!p->has_index[p->kind] || p->new_entry) {
                SampleEntry *d;
                d = sda13_m6d64.push();
                d->name = SoundNameList_FindOrAdd(&sda13_m6d6c, p->name);
                d->kind = p->kind;
                d->index = sda13_m6d14++;
                p->last_index[p->kind] = d->index;
                p->has_index[p->kind] = 1;
                p->new_entry = 0;
                v = d->index;
            } else {
                v = p->last_index[p->kind];
            }
            sda13_m6df8.l[v * sda13_m6df8.n].push(&D_803afe68[sda13_m6d0c]);
            sda13_m6d0c++;
        } else {
            strlen(p->file);
            SoundDef3D_AddSample(&D_803afe68[sda13_m6d0c - 1], p->file, 0, p->bank);
        }
    } else if (p->kind == 6) {
        if (p->new_settings) {
            int v;
            p->new_settings = 0;
            strlen(p->file);
            SoundDef2D_Init(p->doppler, p->priority, p->pitch_low, p->pitch_high, p->volume_low, p->volume, p->delay, &D_803b55f4[sda13_m6d10], p->file, p->chance, p->op42, p->bank, 0, p->flags);
            if (!p->has_index[p->kind] || p->new_entry) {
                SampleEntry *d;
                d = sda13_m6d64.push();
                d->name = SoundNameList_FindOrAdd(&sda13_m6d6c, p->name);
                d->kind = p->kind;
                d->index = sda13_m6d18++;
                p->last_index[p->kind] = d->index;
                p->has_index[p->kind] = 1;
                p->new_entry = 0;
                v = d->index;
            } else {
                v = p->last_index[p->kind];
            }
            sda13_m6e00.l[v * sda13_m6e00.n].push(&D_803b55f4[sda13_m6d10]);
            sda13_m6d10++;
        } else {
            strlen(p->file);
            SoundDef2D_AddSample(&D_803b55f4[sda13_m6d10 - 1], p->file, 0, p->bank);
        }
    }
    return 0;
}
