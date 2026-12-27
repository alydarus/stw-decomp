/* 80173bb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_BOSS_MONITOR_init; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra)
 * ET_BOSS_MONITOR / AnimSoundEntity (vtable 0x8032bb00, entity type 203 / 0xcb in GC 80067ad0/8027188c and Xbox switch 0x136277).
 * GC 80173d10 and 80173d70 bypass node setup on allocation failure, but 80173d90..a0 still writes through the possibly null tail.
 * Struct layouts (AnimSound: effects/animation/prev/next; AnimSoundEntity: flags/actorId/sounds) follow siblings 80173a54, 80173dd0, 80174020, 80174140. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } Bits;
typedef struct AnimSound { unsigned int effects; int animation; struct AnimSound *prev; struct AnimSound *next; } AnimSound;
typedef struct { AnimSound *head; AnimSound *tail; } AnimSoundList;
typedef struct { char p[0x24]; Bits flags; char p25[3]; int actorId; char p2c[4]; AnimSoundList sounds; } AnimSoundEntity;
extern char D_802fe2b0[];
extern char D_8032b8a0[];
extern char *D_8031c408[];
extern int sda_m61a0;
extern int stricmp(const char *, const char *);
extern char *strcpy(char *, const char *);
extern int sprintf(char *, const char *, ...);
extern void Sound_BuildEffectList(char *, unsigned int *, void *);
extern AnimSound *Memory_Alloc(int, char *, char *, int, int);
static inline void init(AnimSound *n, AnimSound *prev) {
    n->effects = 0;
    n->prev = prev;
    n->next = 0;
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fe2b0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802fe422 */
static const char *earlierText[1] = {
    "",
};
void Ent_BOSS_MONITOR_init(AnimSoundEntity *o, int a, char *name) {
    unsigned int h = 0;
    u8 flag = 0;
    char buf2[100];
    char buf[100];
    int i;
    o->actorId = a;
    if (stricmp(name, "GOG") == 0) {
        strcpy(buf, "GIG_WARRIOR");
        flag = 1;
    } else {
        strcpy(buf, name);
        if (stricmp(name, "ARES") == 0) o->flags.b4 = 1;
    }
    for (i = 0; i < 0x184; i++) {
        sprintf(buf2, "%s_%s", buf, D_8031c408[i]);
        if (stricmp("GIG_WARRIOR_ANIM_ATTACK19", buf2) == 0 && flag) sprintf(buf2, "GIG_BOSS_ANIM_ATTACK19");
        Sound_BuildEffectList(buf2, &h, 0);
        if (h) {
            if (o->sounds.tail) {
                int save = sda_m61a0;
                AnimSound *n;
                sda_m61a0 = 0x20;
                n = Memory_Alloc(sizeof(AnimSound), D_8032b8a0, "GC_HW2_Release_Prefix.h", 0x33, 4);
                if (n) init(n, o->sounds.tail);
                sda_m61a0 = save;
                o->sounds.tail->next = n;
                o->sounds.tail = n;
            } else {
                int save = sda_m61a0;
                AnimSound *n;
                sda_m61a0 = 0x20;
                n = Memory_Alloc(sizeof(AnimSound), D_8032b8a0, "GC_HW2_Release_Prefix.h", 0x33, 4);
                if (n) init(n, 0);
                sda_m61a0 = save;
                o->sounds.head = n;
                o->sounds.tail = n;
            }
            {
                AnimSound *t = o->sounds.tail;
                t->effects = h;
                t->animation = i;
            }
            h = 0;
        }
    }
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};
