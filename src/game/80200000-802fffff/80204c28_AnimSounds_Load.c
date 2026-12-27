/* 80204c28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimSounds_Load; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* game_sound_character_anim.cpp (D_80338068 @ 0x80338068): AnimSounds/SoundList/SoundNode/SoundEntry layout
   from siblings 80204a78, 80204ac8, 80204b88, 80204da8; sprintf is 0x802c9f14. */
/* GC 80204c70 formats into a fixed buffer. The allocation checks at 80204ccc/80204d2c skip initialization on failure, but 80204d50..60 still writes through last. */
#include "match/ctx.h"

typedef struct SoundEntry {
    struct Sound *sound;
    int animation;
} SoundEntry;

typedef struct SoundNode {
    SoundEntry entry;
    struct SoundNode *previous;
    struct SoundNode *next;
} SoundNode;

typedef struct SoundList {
    SoundNode *first;
    SoundNode *last;
} SoundList;

typedef struct AnimSounds {
    char p0[0xc];
    SoundList sounds;
} AnimSounds;

extern int sda_m61a0;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80305ce0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
char D_80338068[] = "game_sound_character_anim.cpp";
extern const char *D_8031c408[];
extern int sprintf(char *, const char *, ...);
extern void Sound_BuildEffectList(char *, struct Sound **, u32 *);
extern void *Memory_Alloc(int, void *, const char *, int, int);

static inline void init_sound_node(SoundNode *n, SoundNode *prev) {
    n->entry.sound = 0;
    n->previous = prev;
    n->next = 0;
}

#define ALLOC_NODE(PREV) { \
    int s = sda_m61a0; \
    sda_m61a0 = 0x20; \
    n = (SoundNode *)Memory_Alloc(sizeof(SoundNode), D_80338068, "GC_HW2_Release_Prefix.h", 0x33, 4); \
    if (n != 0) init_sound_node(n, PREV); \
    sda_m61a0 = s; \
}

void AnimSounds_Load(AnimSounds *o, char *name) {
    struct Sound *h = 0;
    int i;
    char buf[0x58];
    for (i = 0; i < 0x184; i++) {
        sprintf(buf, "%s_%s", name, D_8031c408[i]);
        Sound_BuildEffectList(buf, &h, 0);
        if (h) {
            if (o->sounds.last) {
                SoundNode *n; ALLOC_NODE(o->sounds.last)
                o->sounds.last->next = n;
                o->sounds.last = n;
            } else {
                SoundNode *n; ALLOC_NODE(0)
                o->sounds.first = n;
                o->sounds.last = n;
            }
            { SoundNode *t = o->sounds.last; t->entry.sound = h; t->entry.animation = i; }
            h = 0;
        }
    }
}
