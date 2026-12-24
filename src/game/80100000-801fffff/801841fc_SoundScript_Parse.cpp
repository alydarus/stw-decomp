/* 801841fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundScript_Parse */
//CPP
#include "match/ctx.h"


typedef struct Node { char *name; u8 x4; struct Node *x8; struct Node *next; } Node;
typedef struct List { Node *head; Node *tail; } List;
typedef struct State {
    u8 x0, x1, x2, x3, x4, x5, x6, x7;
    int x8;
    int xc;
    int x10;
    f32 x14;
    f32 x18;
    f32 x1c;
    f32 x20;
    f32 x24;
    int x28;
    u32 flags;
    char s30[100];
    char s94[100];
    char sf8[100];
    char s15c[100];
    f32 x1c0, x1c4, x1c8, x1cc, x1d0, x1d4, x1d8, x1dc;
    u32 x1e0;
    int x1e4;
    char p1e8[0x210 - 0x1e8];
    u8 x210, x211, x212, x213, x214, x215, x216, x217;
    u8 x218, x219, x21a, x21b, x21c, x21d;
    char p21e[2];
    int x220;
    int x224;
    int x228;
    int x22c;
    int x230;
    u32 x234;
    u8 x238, x239;
    char s23a[0x2a0 - 0x23a];
    int x2a0;
    int x2a4;
    int x2a8;
    u8 x2ac;
    char p2ad[3];
    int x2b0;
    u8 x2b4, x2b5, x2b6, x2b7, x2b8;
    char p2b9[3];
    int x2bc;
} State;
typedef int (*CB)(State *, int);

extern "C" {
extern char D_8032e2c8[];
extern char D_803afdf4[];
extern int sda13_m61a0;
extern List sda13_m6cb0;
extern int sda13_m6cc4;
extern float sda13_m8000;
extern const float sda2_m5708; // 0.0f; DOL compare loads it as an operand (literal 0.0f is commuted)
void memset(void *, int, int);
void SoundScript_Read(void *, void *, int);
void *fn_80268b30(u32, char *, const char *, int, int);
int __cvt_fp2unsigned(float);
int sprintf(char *, const char *, ...);
char *strcpy(char *, const char *);
u32 strlen(const char *);
int fn_802d2168(const char *, const char *, u32);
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
static inline void reset(State *s)
{
    u8 k = s->x0;
    memset(s, 0, 0x2c0);
    s->x0 = k;
    s->x1c = 10.0f;
    s->x24 = 0.0f;
    s->x28 = 100;
    s->x1cc = 1.0f;
    s->x1d0 = 1.0f;
    s->x20 = 0.0f;
}

static inline void mkname(char *d, char *s)
{
    if (fn_802d2168(s, "\\PACK\\", strlen("\\PACK\\")) == 0)
        sprintf(d, "\\%s%s", D_803afdf4, s + strlen("\\PACK\\"));
    else
        strcpy(d, s);
}

static inline Node *newnode(Node *prev)
{
    int save = sda13_m61a0;
    Node *n;
    sda13_m61a0 = 0x20;
    n = (Node *)fn_80268b30(0x10, D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (n) {
        n->name = 0;
        n->x4 = 0xff;
        n->x8 = prev;
        n->next = 0;
    }
    sda13_m61a0 = save;
    return n;
}

static inline Node *newtail(void)
{
    int save = sda13_m61a0;
    Node *n;
    sda13_m61a0 = 0x20;
    n = (Node *)fn_80268b30(0x10, D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (n) {
        Node *p = sda13_m6cb0.tail;
        n->name = 0;
        n->x4 = 0xff;
        n->x8 = p;
        n->next = 0;
    }
    sda13_m61a0 = save;
    return n;
}
static inline void findn(char *name, int *pi, u8 *pf)
{
    Node *n;
    for (n = sda13_m6cb0.head; n; n = n->next) {
        if (stricmp(n->name, name) == 0) { *pf = 1; break; }
        (*pi)++;
    }
}
static inline u8 islow(char c) { u8 r = 0; if (c >= 'a' && c <= 'z') r = 1; return r; }

extern "C" void SoundScript_Parse(void *in, CB cb, int ctx)
{
    Node *n;
    int op;
    u32 len;
    u32 word14;
    u32 word10;
    u32 tc;
    int word8;
    int word4;
    char buf[100];
    char name[100];
    char b20[100];
    State st;
    int na = 0;
    int nb = 0;
    u8 done = 0;

    reset(&st);
    st.x0 = 1;
    st.x2 = 1;
    while (!done) {
        SoundScript_Read(&op, &in, 4);
        switch (op) {
        case 36:
            SoundScript_Read(&st.x10, &in, 4);
            st.xc = 0;
            ctx = cb(&st, ctx);
            break;
        case 35: {
            char *d, *s;
            reset(&st);
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(st.s30, &in, len);
            d = s = st.s30;
            do {
                char c = *s;
                if (islow(c)) c = c - 0x20;
                *d++ = c;
            } while (*s++);
            st.x218 = 1;
            st.xc++;
            break;
        }
        case 54:
            SoundScript_Read(&len, &in, 4);
            sda13_m6cc4 = len;
            break;
        case 48:
            word14 = 0;
            SoundScript_Read(&word14, &in, 4);
            if (word14) st.x0 = 0;
            else st.x0 = 1;
            break;
        case 53:
            word10 = 0;
            SoundScript_Read(&word10, &in, 4);
            if (word10) st.x1 = 1;
            else st.x1 = 0;
            break;
        case 37:
            na++;
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(buf, &in, len);
            mkname(st.sf8, buf);
            st.x219 = 1;
            st.x220 = na;
            st.x224 = nb;
            ctx = cb(&st, ctx);
            break;
        case 38:
            nb++;
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(buf, &in, len);
            mkname(st.s15c, buf);
            st.x21a = 1;
            st.x220 = na;
            st.x224 = nb;
            ctx = cb(&st, ctx);
            break;
        case 44: {
            int i = 0;
            u8 found = 0;
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(buf, &in, len);
            mkname(name, buf);
            findn(name, &i, &found);
            if (!found) {
                if (sda13_m6cb0.tail) {
                    n = newtail();
                    sda13_m6cb0.tail->next = n;
                    sda13_m6cb0.tail = n;
                } else {
                    n = newnode(0);
                    sda13_m6cb0.head = n;
                    sda13_m6cb0.tail = n;
                }
                n = sda13_m6cb0.tail;
                n->name = (char *)fn_80268b30(strlen(name) + 1, D_8032e2c8, "game_sound_loading.cpp", 0x427, 4);
                strcpy(n->name, name);
                n->x4 = i;
            }
            break;
        }
        case 45: {
            Node *n;
            int i = 0;
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(buf, &in, len);
            mkname(name, buf);
            st.x2b5 = 1;
            for (n = sda13_m6cb0.head; n; n = n->next) {
                if (stricmp(n->name, name) == 0) { st.x2b6 = i; break; }
                i++;
            }
            ctx = cb(&st, ctx);
            break;
        }
        case 46: {
            Node *n;
            int i = 0;
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(buf, &in, len);
            mkname(name, buf);
            st.x2b7 = 1;
            for (n = sda13_m6cb0.head; n; n = n->next) {
                if (stricmp(n->name, name) == 0) { st.x2b8 = i; break; }
                i++;
            }
            ctx = cb(&st, ctx);
            break;
        }
        case 51:
            st.x238 = 1;
            st.x239 = 1;
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(st.s23a, &in, len);
            ctx = cb(&st, ctx);
            break;
        case 52:
            st.x238 = 1;
            st.x239 = 0;
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(st.s23a, &in, len);
            ctx = cb(&st, ctx);
            break;
        case 47:
            tc = 0;
            SoundScript_Read(&tc, &in, 4);
            if (tc) {
                st.x21b = 1;
                st.x21d = 1;
            } else {
                st.x21b = 0;
            }
            break;
        case 1:
            SoundScript_Read(&st.x14, &in, 4);
            st.x21d = 1;
            st.x18 = 10.0f * st.x14;
            break;
        case 2:
            SoundScript_Read(&word8, &in, 4);
            break;
        case 3:
            SoundScript_Read(&st.x1c, &in, 4);
            st.x21d = 1;
            break;
        case 4:
            SoundScript_Read(&st.x20, &in, 4);
            st.x21d = 1;
            break;
        case 5:
            SoundScript_Read(&st.x230, &in, 4);
            break;
        case 6:
            st.x5 = 1;
            SoundScript_Read(&len, &in, 4);
            ctx = cb(&st, ctx);
            break;
        case 7:
            st.x6 = 1;
            SoundScript_Read(&len, &in, 4);
            ctx = cb(&st, ctx);
            break;
        case 8:
            SoundScript_Read(&st.x1e0, &in, 4);
            st.x21d = 1;
            if (st.x1e0) st.flags |= 0x2000;
            else st.flags &= ~0x2000;
            break;
        case 9:
            SoundScript_Read(&st.x234, &in, 4);
            st.x21d = 1;
            if (st.x234) st.flags |= 0x10100;
            else st.flags &= ~0x10100;
            break;
        case 10:
            SoundScript_Read(&st.x24, &in, 4);
            st.x21d = 1;
            if (st.x24 != sda2_m5708) st.flags |= 0x1000;
            else st.flags &= ~0x1000;
            break;
        case 11:
            SoundScript_Read(&st.x1e4, &in, 4);
            break;
        case 12:
            SoundScript_Read(&st.x1cc, &in, 4);
            st.x21d = 1;
            st.flags |= 0x200;
            break;
        case 13:
            SoundScript_Read(&st.x1c8, &in, 4);
            st.x21d = 1;
            st.flags |= 0x200;
            break;
        case 14:
            SoundScript_Read(&st.x1cc, &in, 4);
            st.x21d = 1;
            st.flags |= 0x200;
            break;
        case 15:
            SoundScript_Read(&st.x1c0, &in, 4);
            st.x21d = 1;
            st.flags |= 0x800;
            break;
        case 16:
            SoundScript_Read(&st.x1c4, &in, 4);
            st.x21d = 1;
            st.flags |= 0x800;
            break;
        case 49:
            SoundScript_Read(&word4, &in, 4);
            st.x21d = 1;
            st.x2bc = (u8)(word4 != 0);
            break;
        case 17:
            SoundScript_Read(&st.x1d4, &in, 4);
            st.x21d = 1;
            st.flags |= 0x200;
            st.x1d4 = st.x1d4 * sda13_m8000;
            break;
        case 18:
            SoundScript_Read(&st.x1d8, &in, 4);
            st.x21d = 1;
            st.flags |= 0x200;
            st.x1d8 = st.x1d8 * sda13_m8000;
            break;
        case 19:
            SoundScript_Read(&st.x1dc, &in, 4);
            st.x21d = 1;
            st.flags |= 0x8000;
            st.x1dc = st.x1dc * sda13_m8000;
            break;
        case 55:
            SoundScript_Read(&len, &in, 4);
            if (len == 1) st.x7 = 1;
            break;
        case 50:
            SoundScript_Read(&st.x2b0, &in, 4);
            st.x21d = 1;
            st.x2b0 = __cvt_fp2unsigned((f32)(u32)st.x2b0 * sda13_m8000);
            st.x2b4 = 1;
            break;
        case 41:
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(b20, &in, len);
            st.x2ac = 0xff;
            break;
        case 42:
            SoundScript_Read(&st.x2a0, &in, 4);
            break;
        case 43:
            SoundScript_Read(&st.x2a8, &in, 4);
            ctx = cb(&st, ctx);
            break;
        case 33:
            SoundScript_Read(&st.x8, &in, 4);
            st.x4 = 1;
            ctx = cb(&st, ctx);
            break;
        case 20:
            SoundScript_Read(&len, &in, 4);
            st.flags &= ~0xff;
            switch (len) {
            case 0x16: st.x22c = 6; st.flags |= 3; break;
            case 0x15: st.x22c = 7; st.flags |= 3; break;
            case 0x17: st.x22c = 0; st.flags |= 1; break;
            case 0x18: st.x22c = 2; st.flags |= 2; break;
            case 0x28: st.x22c = 3; st.flags |= 2; break;
            case 0x19: st.x22c = 1; st.flags |= 1; break;
            case 0x1a: st.x22c = 4; st.flags |= 3; break;
            case 0x1b: st.x211 = 1; break;
            case 0x1c: st.x212 = 1; break;
            case 0x1d: st.x214 = 1; break;
            case 0x1e: st.x210 = 1; break;
            case 0x1f:
                st.x211 = 1;
                st.x214 = 1;
                st.x212 = 1;
                st.x210 = 1;
                break;
            }
            st.x21c = 1;
            ctx = cb(&st, ctx);
            break;
        case 32:
            SoundScript_Read(&st.x28, &in, 4);
            break;
        case 34:
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(st.s94, &in, len);
            ctx = cb(&st, ctx);
            break;
        case 39:
            st.x3 = 1;
            done = 1;
            ctx = cb(&st, ctx);
            break;
        }
    }
}
