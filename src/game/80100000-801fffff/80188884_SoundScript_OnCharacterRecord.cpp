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
    u8 x0; u8 x1; u8 x2; u8 x3; u8 p4[3]; u8 x7; char p8[4]; int xc; u32 x10; float x14; float x18; float x1c; float x20; float x24;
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
extern "C" int SoundScript_OnCharacterRecord(P *p, int arg)
{
    static u8 s22 = 0;
    static u8 s20 = 0;
    static u8 s1e = 1;
    static u8 s1c = 0;
    static int s14 = -1;
    if (p->x10) {
        p->x10 = 0;
        return arg;
    }
    if (p->x219) {
        p->x219 = 0;
        return arg;
    }
    if (p->x21a) {
        p->x21a = 0;
        return arg;
    }
    if (p->x218 || p->x3) {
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
        if (p->x3) {
            s1e = 1;
            return arg;
        }
    }
    if (p->x218) {
        u8 found;
        char *d;
        char *s;
        NE *te;
        s1e = 0;
        found = 0;
        s = p->x30;
        d = s;
        sda13_m6b18 = -1;
        p->x218 = 0;
        s1c = 0;
        do {
            char c = *s;
            if (islow(c)) c = c - 0x20;
            *d++ = c;
        } while (*s++);
        for (te = D_80337770; te->id != -1; te++) {
            if (strcmp(te->name, p->x30) == 0) {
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
                if (strcmp(te->name, p->x30) == 0) {
                    sda13_m6b18 = te->id;
                    s20 = 0;
                    s1c = 1;
                    break;
                }
            }
        }
        s14 = sda13_m6b18;
    }
    if (p->x21c) {
        p->x21c = 0;
        return arg;
    }
    switch ((int)p->x22c) {
    case 7: {
        u8 k = 0;
        u8 found = 0;
        SN2 *n;
        int b;
        for (n = sda13_m6cb0l.head; n; n = n->next) {
            if (stricmp(n->name, p->xf8) == 0) {
                p->x228 = k;
                found = 1;
                break;
            }
            k++;
        }
        if (!found) {
            SN2 *t;
            t = sda13_m6cb0l.push();
            t->name = (char *)Memory_Alloc(strlen(p->xf8) + 1, D_8032e2c8, "game_sound_loading.cpp", 0xc9a, 4);
            strcpy(t->name, p->xf8);
            t->x4 = k;
            p->x228 = k;
        }
        b = 1;
        if (!p->x0) b = 0;
        if (p->x1) b = 1;
        if (p->x21d) {
            p->x21d = 0;
            D_803afe68[sda13_m6d0c].l.clear();
            strlen(p->x94);
            SoundDef3D_Init(p->x14, p->x18, p->x24, p->x1c, p->x20, p->x1c0, p->x1c4, p->x1c8, &D_803afe68[sda13_m6d0c], p->x94, p->x28, p->x2a0, p->x228, b, p->x2c, p->x1cc, p->x1dc);
            if (s1c) {
                D_803af484.c910++;
                D_803af484.t0.l[D_803af484.c910 * D_803af484.t0.n].push(&D_803afe68[sda13_m6d0c]);
                D_803af484.e[sda13_m6b18].used = 1;
                D_803af484.e[sda13_m6b18].id = D_803af484.c910;
                D_803af484.e[sda13_m6b18].type = p->x22c;
                D_803af484.e[sda13_m6b18].arg = arg;
            }
            sda13_m6d0c++;
        } else {
            strlen(p->x94);
            SoundDef3D_AddSample(&D_803afe68[sda13_m6d0c - 1], p->x94, b, p->x228);
        }
        break;
    }
    case 3:
        if (p->x21d) {
            p->x21d = 0;
            strlen(p->x94);
            D_803b5e98[sda13_m6d04].reset();
            SoundTrigger_Init(&D_803b5e98[sda13_m6d04], p->x94, p->x28, p->x14, p->x18, p->x1c, p->x20, p->x1dc, p->x2a0, p->x1cc, p->x1d8, p->x1d4, p->x2c, p->x7);
            if (s1c) {
                if (!p->x208[p->x22c]) {
                    D_803af484.c914++;
                    p->x208[p->x22c] = 1;
                }
                D_803af484.t1.l[D_803af484.c914 * D_803af484.t1.n].push(&D_803b5e98[sda13_m6d04]);
                D_803af484.e[sda13_m6b18].used = 1;
                D_803af484.e[sda13_m6b18].id = D_803af484.c914;
                D_803af484.e[sda13_m6b18].type = p->x22c;
                D_803af484.e[sda13_m6b18].arg = arg;
            }
            sda13_m6d04++;
        } else {
            strlen(p->x94);
            SoundTrigger_AddSample(&D_803b5e98[sda13_m6d04 - 1], p->x94, p->x7);
        }
        break;
    }
    return arg;
}
