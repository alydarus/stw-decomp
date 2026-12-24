/* 80186b84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundScript_OnGlobalRecord */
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
struct E *SoundRecordList_Add(void *);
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
struct DA { u16 id; u8 b7 : 1, r : 7; DA() { b7 = 0; } };
struct DB { u16 id; u8 x2; DB() : x2(0xff) {} };
struct DC { u16 id; u8 b7 : 1, b6 : 1, b5 : 1, r : 5; u8 x3; int x4; DC() : id(0xffff) { b7 = 0; b6 = 0; x3 = 0xff; } };
struct DD { u16 id; int x4; u8 x8; DD() : id(0xffff), x8(0) {} };
struct DE { u16 id; int x4; int x8; DE() : id(0xffff), x4(0xffff), x8(0) {} };
struct SN { char *name; u16 x4; char p6[6]; SN *next; };
struct E {
    int x0; u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, r : 4; u8 p5; u16 x6; int x8; int xc; int x10;
    float x14; float x18; float x1c; float x20; float x24;
};
struct P {
    u8 p0[2]; u8 x2; u8 x3; u8 p4[3]; u8 x7; char p8[4]; int xc; u32 x10; float x14; float x18; float x1c; float x20; float x24;
    int x28; int x2c; char x30[0x94 - 0x30]; char x94[0xf8 - 0x94]; char xf8[0x1c0 - 0xf8];
    float x1c0; float x1c4; float x1c8; float x1cc; float p1d0; float x1d4; float x1d8; float x1dc; char p1e0[4]; u32 x1e4;
    int x1e8[8]; u8 x208[8]; u8 x210[8]; u8 x218; u8 x219; u8 x21a; u8 x21b; u8 x21c; u8 x21d; char p21e[0x228 - 0x21e];
    u8 x228; char p229[3]; u32 x22c; u32 x230; char p234[4]; u8 x238; u8 x239; char x23a[0x2a0 - 0x23a];
    int x2a0; u32 x2a4; u32 x2a8; u8 x2ac; char p2ad[3]; int x2b0; u8 x2b4; u8 x2b5; u8 x2b6; u8 x2b7; u8 x2b8; char p2b9[3]; u32 x2bc;
};
extern int sda13_m6db8;
extern List<DC> sda13_m6d54;
extern List<DD> sda13_m6d2c;
extern List<DB> sda13_m6d4c;
extern List<DB> sda13_m6d3c;
extern List<DA> sda13_m6d44;
extern List<DE> sda13_m6d64;
extern SN *sda13_m6d6c;
extern SN *sda13_m6cb0;
struct Q { int a, b; };
extern Q sda13_m6d5c;
extern int sda13_m6d00, sda13_m6d04, sda13_m6d08, sda13_m6d0c, sda13_m6d10;
extern int sda13_m6d14, sda13_m6d18, sda13_m6d1c, sda13_m6d20, sda13_m6d24;
extern Tbl sda13_m6e48, sda13_m6e40, sda13_m6e50, sda13_m6e78, sda13_m6e68, sda13_m6e70, sda13_m6e60, sda13_m6e58, sda13_m6e38;
struct TE { char *name; u32 type; u32 sub; };
extern TE D_80324238[];
struct B30 { char p[0x30]; };
struct B34 { char p[0x34]; };
struct B44 { char p[0x44]; };
struct B38 { BList<void *> l; char p[0x38 - 0xc]; };
struct B2C { List<void *> l; u8 x8; u8 b7 : 1, b6 : 1, r : 6; char p[0x2c - 0xa]; void reset() { x8 = 0; b6 = 0; l.clear(); } };
extern B30 D_803c0d10[];
extern B34 D_803bf8b4[];
extern B44 D_803b5e98[];
extern B38 D_803afe68[];
extern B2C D_803b55f4[];

inline void findk(P *p)
{
    u8 k = 0;
    SN *n;
    for (n = sda13_m6cb0; n; n = n->next) {
        if (stricmp(n->name, p->xf8) == 0) {
            p->x228 = k;
            break;
        }
        k++;
    }
}

extern "C" int SoundScript_OnGlobalRecord(P *p, int arg)
{
    int r = arg;
    if (p->x10) {
        p->x10 = 0;
        return 0;
    }
    if (p->x3) return arg;
    if (p->x219) {
        p->x219 = 0;
        return arg;
    }
    if (p->x21a) {
        p->x21a = 0;
        return arg;
    }
    if (p->x21c) {
        p->x21c = 0;
        return arg;
    }
    if (p->x21a) {
        p->x21a = 0;
        return arg;
    }
    if (p->x218) {
        if (p->x2) p->x2 = 0;
        p->x218 = 0;
    }
    if (p->x2a4) return arg;
    if (p->x2a8) return arg;
    if (p->x2b5) return arg;
    if (p->x2b7) return arg;
    if (p->x21c) return arg;
    if (p->x218) {
        if (p->x2) p->x2 = 0;
        else r = p->xc - 1;
        p->x218 = 0;
    }
    if (p->x22c > 5) {
        SN *n;
        u8 k = 0;
        for (n = sda13_m6cb0; n; n = n->next) {
            if (stricmp(n->name, p->xf8) == 0) {
                p->x228 = k;
                break;
            }
            k++;
        }
    }
    {
        TE *tp;
        for (tp = D_80324238; stricmp(tp->name, "BLANK") != 0; tp++) {
            if (stricmp(tp->name, p->x30) == 0) {
                if (p->x22c > 5) {
                    if (tp->type >= 0x4a && tp->type < 0x66) {
                        if (p->x21d) {
                            int idx;
                            p->x21d = 0;
                            strlen(p->x94);
                            D_803b55f4[sda13_m6d10].reset();
                            SoundDef2D_Init(p->x24, p->x1c, p->x1c0, p->x1c4, p->x1c8, p->x1cc, p->x1dc, &D_803b55f4[sda13_m6d10], p->x94, p->x28, p->x2a0, p->x228, 0, p->x2c);
                            idx = sda13_m6d10;
                            sda13_m6d10 = idx + 1;
                            if (tp->type < 0x4a || tp->type >= 0x66) break;
                            {
                                BList<void *> *l = &sda13_m6e50.l[tp->sub + (tp->type - 0x4a) * sda13_m6e50.n];
                                *l->add() = &D_803b55f4[idx];
                                l->n++;
                            }
                            break;
                        }
                        strlen(p->x94);
                        SoundDef2D_AddSample(&D_803b55f4[sda13_m6d10 - 1], p->x94, 0, p->x228);
                        break;
                    }
                    if (p->x21d) {
                        p->x21d = 0;
                        strlen(p->x94);
                        D_803afe68[sda13_m6d0c].l.clear();
                        SoundDef3D_Init(p->x14, p->x18, p->x24, p->x1c, p->x20, p->x1c0, p->x1c4, p->x1c8, &D_803afe68[sda13_m6d0c], p->x94, p->x28, p->x2a0, p->x228, 0, p->x2c, p->x1cc, p->x1dc);
                        if (tp->type < 9) sda13_m6e78.l[tp->sub + tp->type * sda13_m6e78.n].push(&D_803afe68[sda13_m6d0c]);
                        if (tp->type >= 9 && tp->type < 0x17) sda13_m6e68.l[tp->sub + (tp->type - 9) * sda13_m6e68.n].push(&D_803afe68[sda13_m6d0c]);
                        if (tp->type >= 0x17 && tp->type < 0x26) sda13_m6e70.l[tp->sub + (tp->type - 0x17) * sda13_m6e70.n].push(&D_803afe68[sda13_m6d0c]);
                        if (tp->type >= 0x26 && tp->type < 0x31) sda13_m6e60.l[tp->sub + (tp->type - 0x26) * sda13_m6e60.n].push(&D_803afe68[sda13_m6d0c]);
                        if (tp->type >= 0x31 && tp->type < 0x4a) sda13_m6e58.l[tp->sub + (tp->type - 0x31) * sda13_m6e58.n].push(&D_803afe68[sda13_m6d0c]);
                        if (tp->type >= 0x80 && tp->type < 0x9a) sda13_m6e38.l[tp->sub + (tp->type - 0x80) * sda13_m6e38.n].push(&D_803afe68[sda13_m6d0c]);
                        sda13_m6d0c++;
                        break;
                    }
                    strlen(p->x94);
                    SoundDef3D_AddSample(&D_803afe68[sda13_m6d0c - 1], p->x94, 0, p->x228);
                    break;
                }
                if (p->x22c == 3 || p->x22c == 4) {
                    if (p->x21d) {
                        p->x21d = 0;
                        strlen(p->x94);
                        SoundTrigger_Init(&D_803b5e98[sda13_m6d04], p->x94, p->x28, p->x14, p->x18, p->x1c, p->x20, p->x1dc, p->x2a0, p->x1cc, p->x1d8, p->x1d4, p->x2c, p->x7);
                        sda13_m6e48.l[(tp->type - 0x66) * sda13_m6e48.n].push(&D_803b5e98[sda13_m6d04]);
                        sda13_m6d04++;
                        break;
                    }
                    strlen(p->x94);
                    SoundTrigger_AddSample(&D_803b5e98[sda13_m6d04 - 1], p->x94, p->x7);
                    break;
                }
                if (p->x22c != 2) break;
                if (p->x21d) {
                    p->x21d = 0;
                    strlen(p->x94);
                    SoundTrigger2D_Init(&D_803bf8b4[sda13_m6d08], p->x94, p->x28, p->x1c, p->x1cc, p->x1d8, p->x1d4, p->x1dc, p->x2a0, p->x2c, p->x7);
                    sda13_m6e40.l[(tp->type - 0x7e) * sda13_m6e40.n].push(&D_803bf8b4[sda13_m6d08]);
                    sda13_m6d08++;
                    break;
                }
                strlen(p->x94);
                SoundTrigger2D_AddSample(&D_803bf8b4[sda13_m6d08 - 1], p->x94, p->x7);
                break;
            }
        }
    }
    return r;
}
