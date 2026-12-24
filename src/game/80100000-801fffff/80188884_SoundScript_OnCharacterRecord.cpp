/* 80188884 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundScript_OnCharacterRecord */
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
int strlen(char *);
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
    T *add() {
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
        return &tail->d;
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
extern Tbl sda13_m6e20, sda13_m6e28, sda13_m6e48, sda13_m6e40, sda13_m6e50, sda13_m6e78, sda13_m6e68, sda13_m6e70, sda13_m6e60, sda13_m6e58, sda13_m6e38;
struct TE { char *name; u32 type; u32 sub; };
extern TE D_80324238[];
struct B30 { char p[0x30]; };
struct B34 { char p[0x34]; };
struct B44 { char p0[5]; u8 b7 : 1, r5 : 7; u8 x6; char p7; Node<void *> *head; Node<void *> *tail; char p10[0x44 - 0x10]; void reset() { b7 = 0; while (head) { tail = head->next; Memory_Free(head); head = tail; } head = 0; tail = 0; x6 = 0; } };
struct B38 { BList<void *> l; char p[0x38 - 0xc]; };
struct B38b { Node<void *> *head; Node<void *> *tail; u8 n; char p[0x38 - 9]; };
struct B2C { List<void *> l; u8 x8; u8 b7 : 1, b6 : 1, r : 6; char p[0x2c - 0xa]; void reset() { x8 = 0; b6 = 0; l.clear(); } };
extern B30 D_803c0d10[];
extern B34 D_803bf8b4[];
extern B44 D_803b5e98[];
extern B38 D_803afe68[];
extern B2C D_803b55f4[];


struct NE { char *name; int id; };
extern NE D_80337770[], D_80337be0[];
struct GE { u8 used; char p1[3]; int type; int id; short arg; char pe[2]; };
struct G { Tbl t0; Tbl t1; GE e[(0x910 - 0x10) / 0x10]; int c910; int c914; };
extern G D_803af484;
extern int sda13_m6b18;
extern "C" u8 SoundTrigger_Equals(B44 *, B44 *);
extern "C" char *strcpy(char *, char *);
extern "C" u8 SoundDef3D_Equals(void *, void *);
extern "C" int strcmp(char *, char *);
struct SN2 { char *name; u8 x4; SN2 *prev; SN2 *next; SN2(SN2 *p) : name(0), x4(0xff), prev(p), next(0) {} };
struct SNL {
    SN2 *head; SN2 *tail;
    SN2 *push() {
        SN2 *n;
        if (tail) {
            int t = sda13_m61a0;
            sda13_m61a0 = 0x20;
            n = new (D_8032e2c8) SN2(tail);
            sda13_m61a0 = t;
            tail->next = n;
            tail = n;
        } else {
            int t = sda13_m61a0;
            sda13_m61a0 = 0x20;
            n = new (D_8032e2c8) SN2(0);
            sda13_m61a0 = t;
            head = n;
            tail = n;
        }
        return tail;
    }
};
extern SNL sda13_m6cb0l;
template <class T> inline void freel(T *&h, T *&t)
{
    while (h) {
        t = h->next;
        Memory_Free(h);
        h = t;
    }
}
inline u8 islow(char c)
{
    u8 r = 0;
    if (c >= 'a' && c <= 'z') r = 1;
    return r;
}

inline void link44(BList<void *> *l, int i)
{
    *l->add() = &D_803b5e98[i];
    l->n++;
}
inline void link38(BList<void *> *l, int i)
{
    *l->add() = &D_803afe68[i];
    l->n++;
}
extern "C" int SoundScript_OnCharacterRecord(ScriptState *p, int arg)
{
    static u8 s22 = 0;
    static u8 s20 = 0;
    static u8 s1e = 1;
    static u8 s1c = 0;
    static int s14 = -1;
    if (p->section_count) {
        p->section_count = 0;
        return arg;
    }
    if (p->new_sfx_bank) {
        p->new_sfx_bank = 0;
        return arg;
    }
    if (p->new_stream_bank) {
        p->new_stream_bank = 0;
        return arg;
    }
    if (p->new_section || p->done) {
        if (s20 && !s1e) {
            if (!s22) {
                u32 n = sda13_m6d04;
                int j;
                int i = n - 1;
                BList<void *> *l;
                if (n) {
                    for (j = n - 2; j >= 0; j--) {
                        if (SoundTrigger_Equals(&D_803b5e98[j], &D_803b5e98[i])) {
                            D_803b5e98[i].b7 = 0;
                            freel(D_803b5e98[i].head, D_803b5e98[i].tail);
                            D_803b5e98[i].head = 0;
                            D_803b5e98[i].tail = 0;
                            D_803b5e98[i].x6 = 0;
                            sda13_m6d04--;
                            i = j;
                            break;
                        }
                    }
                    {
                        link44(&sda13_m6e20.l[s14 + arg * sda13_m6e20.n], i);
                    }
                }
            } else {
                u32 n = sda13_m6d0c;
                int j;
                int i = n - 1;
                if (n) {
                    for (j = n - 2; j >= 0; j--) {
                        if (SoundDef3D_Equals(&D_803afe68[j], &D_803afe68[i])) {
                            freel(D_803afe68[i].l.head, D_803afe68[i].l.tail);
                            D_803afe68[i].l.head = 0;
                            D_803afe68[i].l.tail = 0;
                            D_803afe68[i].l.n = 0;
                            sda13_m6d0c--;
                            i = j;
                            break;
                        }
                    }
                    link38(&sda13_m6e28.l[s14 + arg * sda13_m6e28.n], i);
                }
            }
        }
        if (p->done) {
            s1e = 1;
            return arg;
        }
    }
    if (p->new_section) {
        u8 found;
        char *d;
        char *s;
        NE *te;
        s1e = 0;
        found = 0;
        s = p->name;
        d = s;
        sda13_m6b18 = -1;
        p->new_section = 0;
        s1c = 0;
        do {
            char c = *s;
            if (islow(c)) c = c - 0x20;
            *d++ = c;
        } while (*s++);
        for (te = D_80337770; te->id != -1; te++) {
            if (strcmp(te->name, p->name) == 0) {
                s20 = 1;
                found = 1;
                s1c = 0;
                if (te->id >= 0 && te->id < 0xf) {
                    s22 = 0;
                    sda13_m6b18 = te->id;
                } else {
                    s22 = 1;
                    sda13_m6b18 = te->id - 0xf;
                }
                break;
            }
        }
        if (!found) {
            for (te = D_80337be0; te->id != -1; te++) {
                if (strcmp(te->name, p->name) == 0) {
                    sda13_m6b18 = te->id;
                    s20 = 0;
                    s1c = 1;
                    break;
                }
            }
        }
        s14 = sda13_m6b18;
    }
    if (p->new_kind) {
        p->new_kind = 0;
        return arg;
    }
    switch ((int)p->kind) {
    case 7: {
        u8 k = 0;
        u8 found = 0;
        SN2 *n;
        int b;
        for (n = sda13_m6cb0l.head; n; n = n->next) {
            if (stricmp(n->name, p->sfx_bank) == 0) {
                p->bank = k;
                found = 1;
                break;
            }
            k++;
        }
        if (!found) {
            SN2 *t;
            t = sda13_m6cb0l.push();
            t->name = (char *)Memory_Alloc(strlen(p->sfx_bank) + 1, D_8032e2c8, "game_sound_loading.cpp", 0xc9a, 4);
            strcpy(t->name, p->sfx_bank);
            t->x4 = k;
            p->bank = k;
        }
        b = 1;
        if (!p->x0) b = 0;
        if (p->x1) b = 1;
        if (p->new_settings) {
            p->new_settings = 0;
            D_803afe68[sda13_m6d0c].l.clear();
            strlen(p->file);
            SoundDef3D_Init(p->min_distance, p->max_distance, p->doppler, p->priority, p->falloff, p->pitch_low, p->pitch_high, p->volume_low, &D_803afe68[sda13_m6d0c], p->file, p->chance, p->op42, p->bank, b, p->flags, p->volume, p->delay);
            if (s1c) {
                D_803af484.c910++;
                D_803af484.t0.l[D_803af484.c910 * D_803af484.t0.n].push(&D_803afe68[sda13_m6d0c]);
                D_803af484.e[sda13_m6b18].used = 1;
                D_803af484.e[sda13_m6b18].id = D_803af484.c910;
                D_803af484.e[sda13_m6b18].type = p->kind;
                D_803af484.e[sda13_m6b18].arg = arg;
            }
            sda13_m6d0c++;
        } else {
            strlen(p->file);
            SoundDef3D_AddSample(&D_803afe68[sda13_m6d0c - 1], p->file, b, p->bank);
        }
        break;
    }
    case 3:
        if (p->new_settings) {
            p->new_settings = 0;
            strlen(p->file);
            D_803b5e98[sda13_m6d04].reset();
            SoundTrigger_Init(&D_803b5e98[sda13_m6d04], p->file, p->chance, p->min_distance, p->max_distance, p->priority, p->falloff, p->delay, p->op42, p->volume, p->fade_in, p->fade_out, p->flags, p->x7);
            if (s1c) {
                if (!p->has_index[p->kind]) {
                    D_803af484.c914++;
                    p->has_index[p->kind] = 1;
                }
                D_803af484.t1.l[D_803af484.c914 * D_803af484.t1.n].push(&D_803b5e98[sda13_m6d04]);
                D_803af484.e[sda13_m6b18].used = 1;
                D_803af484.e[sda13_m6b18].id = D_803af484.c914;
                D_803af484.e[sda13_m6b18].type = p->kind;
                D_803af484.e[sda13_m6b18].arg = arg;
            }
            sda13_m6d04++;
        } else {
            strlen(p->file);
            SoundTrigger_AddSample(&D_803b5e98[sda13_m6d04 - 1], p->file, p->x7);
        }
        break;
    }
    return arg;
}
