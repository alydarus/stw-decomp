/* 801841fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundScript_Parse */
//CPP
#include "match/ctx.h"


/* a sound bank of the scripts and its number */
typedef struct Node { char *name; u8 index; struct Node *prev; struct Node *next; } Node;
typedef struct List { Node *head; Node *tail; } List;
/* What the parser 801841fc has read so far of a sound script (DATA\SOUND\SCRIPTS); every operation sets one member.
   section_count is 28 in Archimedes.BIN, which has 28 names, and so on in all 91 scripts. sfx_bank and stream_bank hold
   names such as "...\SFX_ARCHIMEDES" and "...\STM_ARCHIMEDES"; reverb is OUTDOORS, DUNGEONS and the like in the script
   and 0xff here. priority decides which voice is given up (8015f37c), volume is the level (802647ec), delay and the fades
   are frames (802643a0, 80264de8). */
typedef struct State {
    u8 x0, x1, x2, done, x4, x5, x6, x7;
    int x8;
    int section;
    u32 section_count;
    f32 min_distance, max_distance;
    f32 priority;
    f32 falloff;            /* of the priority, for each unit away from the camera */
    f32 doppler;
    int chance;               /* percent */
    u32 flags;                /* 0x100 loops, 0x1000 doppler, 0x2000 moves along */
    char name[100];
    char file[100];
    char sfx_bank[100];
    char stream_bank[100];
    f32 pitch_low, pitch_high, volume_low, volume;
    f32 unused1d0;          /* set to 1, never read */
    f32 fade_out, fade_in, delay;
    u32 moves;
    u32 op11;                 /* value of operation 11; not known what it means */
    int last_index[8];        /* for each kind: the entry made last */
    u8 has_index[8];
    u8 stop_group[8];         /* stops what plays in this group */
    u8 new_section, new_sfx_bank, new_stream_bank, new_entry, new_kind, new_settings;
    char p21e[2];
    int sfx_banks, stream_banks;
    int bank;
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
static inline void reset(State *s)
{
    u8 k = s->x0;
    memset(s, 0, 0x2c0);
    s->x0 = k;
    s->priority = 10.0f;
    s->doppler = 0.0f;
    s->chance = 100;
    s->volume = 1.0f;
    s->unused1d0 = 1.0f;
    s->falloff = 0.0f;
}

static inline void mkname(char *d, char *s)
{
    if (strnicmp(s, "\\PACK\\", strlen("\\PACK\\")) == 0)
        sprintf(d, "\\%s%s", D_803afdf4, s + strlen("\\PACK\\"));
    else
        strcpy(d, s);
}

static inline Node *newnode(Node *prev)
{
    int save = sda13_m61a0;
    Node *n;
    sda13_m61a0 = 0x20;
    n = (Node *)Memory_Alloc(0x10, D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (n) {
        n->name = 0;
        n->index = 0xff;
        n->prev = prev;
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
    n = (Node *)Memory_Alloc(0x10, D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4);
    if (n) {
        Node *p = sda13_m6cb0.tail;
        n->name = 0;
        n->index = 0xff;
        n->prev = p;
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
    int sfxBanks = 0;
    int streamBanks = 0;
    u8 done = 0;

    reset(&st);
    st.x0 = 1;
    st.x2 = 1;
    while (!done) {
        SoundScript_Read(&op, &in, 4);
        switch (op) {
        case 36:
            SoundScript_Read(&st.section_count, &in, 4);
            st.section = 0;
            ctx = cb(&st, ctx);
            break;
        case 35: {
            char *d, *s;
            reset(&st);
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(st.name, &in, len);
            d = s = st.name;
            do {
                char c = *s;
                if (islow(c)) c = c - 0x20;
                *d++ = c;
            } while (*s++);
            st.new_section = 1;
            st.section++;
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
            sfxBanks++;
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(buf, &in, len);
            mkname(st.sfx_bank, buf);
            st.new_sfx_bank = 1;
            st.sfx_banks = sfxBanks;
            st.stream_banks = streamBanks;
            ctx = cb(&st, ctx);
            break;
        case 38:
            streamBanks++;
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(buf, &in, len);
            mkname(st.stream_bank, buf);
            st.new_stream_bank = 1;
            st.sfx_banks = sfxBanks;
            st.stream_banks = streamBanks;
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
                n->name = (char *)Memory_Alloc(strlen(name) + 1, D_8032e2c8, "game_sound_loading.cpp", 0x427, 4);
                strcpy(n->name, name);
                n->index = i;
            }
            break;
        }
        case 45: {
            Node *n;
            int i = 0;
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(buf, &in, len);
            mkname(name, buf);
            st.load_bank = 1;
            for (n = sda13_m6cb0.head; n; n = n->next) {
                if (stricmp(n->name, name) == 0) { st.load_bank_index = i; break; }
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
            st.unload_bank = 1;
            for (n = sda13_m6cb0.head; n; n = n->next) {
                if (stricmp(n->name, name) == 0) { st.unload_bank_index = i; break; }
                i++;
            }
            ctx = cb(&st, ctx);
            break;
        }
        case 51:
            st.has_instance = 1;
            st.instance_on = 1;
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(st.instance, &in, len);
            ctx = cb(&st, ctx);
            break;
        case 52:
            st.has_instance = 1;
            st.instance_on = 0;
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(st.instance, &in, len);
            ctx = cb(&st, ctx);
            break;
        case 47:
            tc = 0;
            SoundScript_Read(&tc, &in, 4);
            if (tc) {
                st.new_entry = 1;
                st.new_settings = 1;
            } else {
                st.new_entry = 0;
            }
            break;
        case 1:
            SoundScript_Read(&st.min_distance, &in, 4);
            st.new_settings = 1;
            st.max_distance = 10.0f * st.min_distance;
            break;
        case 2:
            SoundScript_Read(&word8, &in, 4);
            break;
        case 3:
            SoundScript_Read(&st.priority, &in, 4);
            st.new_settings = 1;
            break;
        case 4:
            SoundScript_Read(&st.falloff, &in, 4);
            st.new_settings = 1;
            break;
        case 5:
            SoundScript_Read(&st.enabled, &in, 4);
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
            SoundScript_Read(&st.moves, &in, 4);
            st.new_settings = 1;
            if (st.moves) st.flags |= 0x2000;
            else st.flags &= ~0x2000;
            break;
        case 9:
            SoundScript_Read(&st.loop, &in, 4);
            st.new_settings = 1;
            if (st.loop) st.flags |= 0x10100;
            else st.flags &= ~0x10100;
            break;
        case 10:
            SoundScript_Read(&st.doppler, &in, 4);
            st.new_settings = 1;
            if (st.doppler != sda2_m5708) st.flags |= 0x1000;
            else st.flags &= ~0x1000;
            break;
        case 11:
            SoundScript_Read(&st.op11, &in, 4);
            break;
        case 12:
            SoundScript_Read(&st.volume, &in, 4);
            st.new_settings = 1;
            st.flags |= 0x200;
            break;
        case 13:
            SoundScript_Read(&st.volume_low, &in, 4);
            st.new_settings = 1;
            st.flags |= 0x200;
            break;
        case 14:
            SoundScript_Read(&st.volume, &in, 4);
            st.new_settings = 1;
            st.flags |= 0x200;
            break;
        case 15:
            SoundScript_Read(&st.pitch_low, &in, 4);
            st.new_settings = 1;
            st.flags |= 0x800;
            break;
        case 16:
            SoundScript_Read(&st.pitch_high, &in, 4);
            st.new_settings = 1;
            st.flags |= 0x800;
            break;
        case 49:
            SoundScript_Read(&word4, &in, 4);
            st.new_settings = 1;
            st.no_fade = (u8)(word4 != 0);
            break;
        case 17:
            SoundScript_Read(&st.fade_out, &in, 4);
            st.new_settings = 1;
            st.flags |= 0x200;
            st.fade_out = st.fade_out * sda13_m8000;
            break;
        case 18:
            SoundScript_Read(&st.fade_in, &in, 4);
            st.new_settings = 1;
            st.flags |= 0x200;
            st.fade_in = st.fade_in * sda13_m8000;
            break;
        case 19:
            SoundScript_Read(&st.delay, &in, 4);
            st.new_settings = 1;
            st.flags |= 0x8000;
            st.delay = st.delay * sda13_m8000;
            break;
        case 55:
            SoundScript_Read(&len, &in, 4);
            if (len == 1) st.x7 = 1;
            break;
        case 50:
            SoundScript_Read(&st.reverb_time, &in, 4);
            st.new_settings = 1;
            st.reverb_time = __cvt_fp2unsigned((f32)(u32)st.reverb_time * sda13_m8000);
            st.reverb_timed = 1;
            break;
        case 41:
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(b20, &in, len);
            st.reverb = 0xff;
            break;
        case 42:
            SoundScript_Read(&st.op42, &in, 4);
            break;
        case 43:
            SoundScript_Read(&st.op43, &in, 4);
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
            case 0x16: st.kind = 6; st.flags |= 3; break;
            case 0x15: st.kind = 7; st.flags |= 3; break;
            case 0x17: st.kind = 0; st.flags |= 1; break;
            case 0x18: st.kind = 2; st.flags |= 2; break;
            case 0x28: st.kind = 3; st.flags |= 2; break;
            case 0x19: st.kind = 1; st.flags |= 1; break;
            case 0x1a: st.kind = 4; st.flags |= 3; break;
            case 0x1b: st.stop_group[1] = 1; break;
            case 0x1c: st.stop_group[2] = 1; break;
            case 0x1d: st.stop_group[4] = 1; break;
            case 0x1e: st.stop_group[0] = 1; break;
            case 0x1f:
                st.stop_group[1] = 1;
                st.stop_group[4] = 1;
                st.stop_group[2] = 1;
                st.stop_group[0] = 1;
                break;
            }
            st.new_kind = 1;
            ctx = cb(&st, ctx);
            break;
        case 32:
            SoundScript_Read(&st.chance, &in, 4);
            break;
        case 34:
            SoundScript_Read(&len, &in, 4);
            SoundScript_Read(st.file, &in, len);
            ctx = cb(&st, ctx);
            break;
        case 39:
            st.done = 1;
            done = 1;
            ctx = cb(&st, ctx);
            break;
        }
    }
}
