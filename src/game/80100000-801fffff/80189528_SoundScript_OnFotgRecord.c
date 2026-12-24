/* SoundScript_OnFotgRecord @ 80189528  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 801895f4..80189624 reads a byte, clears the result flag, sign-extends the character and compares it
 * with ASCII a and z. Subtracting 0x20 only for that range converts the sound group name in place.
 * The two strlen results are discarded. The allocator receives 12 bytes and alignment 4, with sda_m61a0 temporarily set to 0x20.
 * The DOL guards the initial node stores and then installs the returned pointer. 801896c8..d8 prepares five float and six
 * integer/pointer registers for sound setup. The kind byte in r8 is unused by this GC callee. */
#include "match/ctx.h"
#include "include/sound.h"

/* sound group name -> id table, ended by id -1 */
typedef struct {
    char *name;
    int id;
} GroupName;

typedef struct Link {
    SoundTrigger2D *snd;
    struct Link *prev;
    struct Link *next;
} Link;

typedef struct {
    Link *head;
    Link *tail;
    u8 count;
} Group;

typedef struct {
    char p0[2];
    u16 stride;
    Group *groups;
} GroupTable;

/* parser state of one sound entry */
typedef struct {
    char p0[2];
    u8 new_group;
    u8 skip;
    char p4[3];
    u8 kind;
    char p8[8];
    u32 section_count;
    char p14[8];
    f32 priority;    /* names from here as in the parser 801841fc */
    char p20[8];
    int chance;
    int flags;
    char group[0x94 - 0x30];
    char file[0x1cc - 0x94];
    f32 volume;
    char p1d0[4];
    f32 fade_out;
    f32 fade_in;
    f32 delay;
    char p1e0[0x218 - 0x1e0];
    u8 have_group;
    u8 skip1;
    u8 skip2;
    char p21b;
    u8 skip3;
    u8 have_sound;
    char p21e[0x2a0 - 0x21e];
    int x2a0;
} Entry;

extern GroupName D_80324cac[];
extern SoundTrigger2D D_803bf8b4[];
extern unsigned char D_8032e2c8[];
extern const char D_802fed08[];
extern int sda_m6cfc;
extern int sda_m6d08;
extern int sda_m61a0;
extern GroupTable sda_m6e30;
extern int strcmp(const char *, const char *);
extern unsigned long strlen(const char *);
extern void SoundTrigger2D_Init(SoundTrigger2D *, char *, u8, f32, f32, f32, f32, f32, int, int, u8);
extern void SoundTrigger2D_AddSample(SoundTrigger2D *, char *, u8);
extern void *Memory_Alloc(unsigned long, void *, const char *, int, int);

static inline u8 isLow(char c)
{
    u8 r = 0;
    if (c >= 'a' && c <= 'z')
        r = 1;
    return r;
}

static inline char up(char c)
{
    if (isLow(c))
        c = c - 0x20;
    return c;
}

static inline void strup(char *s)
{
    char *d = s;
    do {
        *d++ = up(*s);
    } while (*s++);
}

static inline Link *alloc(void)
{
    return Memory_Alloc(0xc, D_8032e2c8, D_802fed08 + 0x451, 0x33, 4);
}

int SoundScript_OnFotgRecord(Entry *e, int r)
{
    SoundTrigger2D *snd;
    Group *g;
    GroupName *t;
    Link *n;
    int save;

    if (e->section_count) {
        e->section_count = 0;
        return r;
    }
    if (e->skip)
        return r;
    if (e->skip1) {
        e->skip1 = 0;
        return r;
    }
    if (e->skip2) {
        e->skip2 = 0;
        return r;
    }
    if (e->skip3) {
        e->skip3 = 0;
        return r;
    }
    if (e->have_group) {
        if (e->new_group)
            e->new_group = 0;
        e->have_group = 0;
        strup(e->group);
        for (t = D_80324cac; t->id != -1; t++) {
            if (strcmp(t->name, e->group) == 0) {
                sda_m6cfc = t->id;
                break;
            }
        }
    }
    if (e->have_sound) {
        e->have_sound = 0;
        strlen(e->file);
        SoundTrigger2D_Init(&D_803bf8b4[sda_m6d08], e->file, e->chance, e->priority, e->volume, e->fade_in, e->fade_out, e->delay, e->x2a0,
                    e->flags, e->kind);
        snd = &D_803bf8b4[sda_m6d08];
        g = &sda_m6e30.groups[sda_m6cfc * sda_m6e30.stride];
        if (g->tail) {
            save = sda_m61a0;
            sda_m61a0 = 0x20;
            n = alloc();
            if (n) {
                n->prev = g->tail;
                n->next = 0;
            }
            sda_m61a0 = save;
            g->tail->next = n;
            g->tail = n;
        } else {
            save = sda_m61a0;
            sda_m61a0 = 0x20;
            n = alloc();
            if (n) {
                n->prev = 0;
                n->next = 0;
            }
            sda_m61a0 = save;
            g->head = n;
            g->tail = n;
        }
        g->tail->snd = snd;
        g->count++;
        sda_m6d08++;
    } else {
        strlen(e->file);
        SoundTrigger2D_AddSample(&D_803bf8b4[sda_m6d08 - 1], e->file, e->kind);
    }
    return r;
}
