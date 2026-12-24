/* 8018383c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Sound_BuildEffectList */
//CPP
#include "match/ctx.h"

/* Builds the list of sound effects that a named sound has: one effect for every script entry with its number.
   The effect class names are not known; they are named after the script lists they come from.
   Append keeps its result in its own variable: the DOL copies the new effect out of the list end before
   filling it (mr r3, r23 at 0x80183928); returning the list end directly fills it through r23. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long size_t;
extern "C" {
extern char D_8032e2c8[];    /* name of this file */
void *Memory_Alloc(int, void *, const char *, int, int);
u32 strlen(const char *);         /* string length */
int SoundNameList_Find(char *, char *);       /* number of a sound by name */
}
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
static const char *earlierText[35] = {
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
};
inline void *operator new(size_t s) { return Memory_Alloc(s, D_8032e2c8, "GC_HW2_Release_Prefix.h", 0x33, 4); }
/* script entries, one list per kind */
struct ListA { u16 sound; char p2[0xc - 2]; ListA *next; };
struct ListB { u16 sound; int value; u8 flag; char p9[0x10 - 9]; ListB *next; };
struct ListC { u16 sound; u8 value; char p3[8 - 3]; ListC *next; };
struct ListE { u16 sound; int kind; int value; char pc[0x10 - 0xc]; ListE *next; };
struct ListF { char p0[6]; u16 sound; char p8[0x10 - 8]; int kind; char p14[0x2c - 0x14]; ListF *next; };
struct ListG { u16 sound; u8 on : 1; char p3[8 - 3]; ListG *next; };
struct Effect {
    virtual void f0();
    Effect *next;
    Effect() { next = 0; }
};
struct EffectA : Effect { ListA *entry; EffectA() { entry = 0; } virtual void f0(); };
struct EffectB : Effect { int value; u8 flag : 1; EffectB() { value = -1; flag = 0; } virtual void f0(); };
struct EffectC : Effect { u8 value; EffectC() { value = 0xff; } virtual void f0(); };
struct EffectD : Effect { u8 value; EffectD() { value = 0xff; } virtual void f0(); };
struct EffectE6 : Effect {
    int x8, xc;
    u8 f : 1;
    int x14, value;
    EffectE6() { x8 = 0; xc = 0; f = 0; x14 = 0; value = 0; }
    virtual void f0();
};
struct EffectE7 : Effect {
    int x8, xc;
    u8 f : 1;
    int x14, value;
    EffectE7() { x8 = 0; xc = 0; f = 0; x14 = 0; value = 0; }
    virtual void f0();
};
struct EffectF1 : Effect { ListF *entry; EffectF1() { entry = 0; } virtual void f0(); };
struct EffectF2 : Effect { ListF *entry; EffectF2() { entry = 0; } virtual void f0(); };
struct EffectF3 : Effect { ListF *entry; u8 xc; EffectF3() { entry = 0; xc = 0; } virtual void f0(); };
extern "C" {
extern u8 sda_m6cbd;    /* sound is on */
extern ListA *sda_m6d54;
extern ListB *sda_m6d2c;
extern ListE *sda_m6d64;
extern ListC *sda_m6d4c;
extern ListC *sda_m6d3c;
extern ListF *sda_m6d5c;
extern ListG *sda_m6d44;
extern char sda_m6d6c;    /* the sound names */
}
/* adds a new effect at the end of the list */
template <class T> static inline T *Append(Effect **head, Effect *&last) {
    T *made;
    if (*head == 0) {
        *head = new T;
        last = *head;
        made = (T *)last;
    } else {
        last->next = new T;
        last = last->next;
        made = (T *)last;
    }
    return made;
}
extern "C" void Sound_BuildEffectList(char *name, Effect **head, u32 *on) {
    if (sda_m6cbd && name && strlen(name)) {
        ListA *a = sda_m6d54;
        ListB *b = sda_m6d2c;
        ListE *e = sda_m6d64;
        ListC *d = sda_m6d4c;
        ListC *c = sda_m6d3c;
        ListF *f = sda_m6d5c;
        ListG *g = sda_m6d44;
        int r = SoundNameList_Find(&sda_m6d6c, name);
        if ((u16)r != 0xffff) {
            Effect *last = 0;
            for (; a; a = a->next) {
                if ((u16)r == a->sound) Append<EffectA>(head, last)->entry = a;
            }
            for (; b; b = b->next) {
                if ((u16)r == b->sound) {
                    EffectB *n = Append<EffectB>(head, last);
                    n->value = b->value;
                    n->flag = b->flag;
                }
            }
            for (; c; c = c->next) {
                if ((u16)r == c->sound) Append<EffectC>(head, last)->value = c->value;
            }
            for (; d; d = d->next) {
                if ((u16)r == d->sound) Append<EffectD>(head, last)->value = d->value;
            }
            for (; e; e = e->next) {
                if ((u16)r == e->sound) {
                    switch (e->kind) {
                    case 6:
                        Append<EffectE6>(head, last)->value = e->value;
                        break;
                    case 7:
                        Append<EffectE7>(head, last)->value = e->value;
                        break;
                    }
                }
            }
            for (; f; f = f->next) {
                if ((u16)r == f->sound) {
                    switch (f->kind) {
                    case 0:
                        break;
                    case 1:
                        Append<EffectF1>(head, last)->entry = f;
                        break;
                    case 2:
                        Append<EffectF2>(head, last)->entry = f;
                        break;
                    case 3:
                    case 4:
                        Append<EffectF3>(head, last)->entry = f;
                        break;
                    }
                }
            }
            if (on) {
                for (; g; g = g->next) {
                    if ((u16)r == g->sound) *on = g->on ? 1 : 0;
                }
            }
        }
    }
}
