/* 80226a78 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_PRELOAD_ANIM_STREAM_OnDisable; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8022634c builds CUTSCENE paths and clears +3c. 8022643c decrements +29
   and sets state 2 for the completed path. 801efa70 allocates the four 0x8000-byte
   buffers at D_803cc924. 80226694 advances +2a and records each buffer index at +24,
   returned by 80226548. The preload pass sets +3c to prevent another submission.
   GC 80226b0c..80226b14 supplies two trailing zeros to 801aed28.
   801aecb8 dispatches the stored callback with the entity in r6.
   8022643c consumes four arguments and returns zero. */
//CPP
#include "match/ctx.h"

struct Entity_80339BF0 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27();
    virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void d32(); virtual void d33(); virtual void d34(); virtual void v35();
    char base[0x14 - 4];
    char *path[4];
    u8 bufferIndex[4];
    u8 count;
    u8 remaining;
    u8 nextPath;
    int state[4];
    u8 busy;
};

extern "C" Entity_80339BF0 *sda_m6518;
extern "C" Entity_80339BF0 *sda_m6710;
extern "C" void *D_803cc924[4];
extern "C" u8 Entity_is_enabled_with_parents(Entity_80339BF0 *);
extern "C" u32 strlen(const char *);
typedef int (*Callback_8022643c)(const char *, int, int, Entity_80339BF0 *);
extern "C" int FileStream_ReadNext(const char *, void *, int, Callback_8022643c, Entity_80339BF0 *, int, int);
extern "C" void Debug_Printf(char *, ...);
extern "C" void Entity_trigger_target_as_self(Entity_80339BF0 *);
extern "C" int Ent_PRELOAD_ANIM_STREAM_OnFileDone(const char *, int, int, Entity_80339BF0 *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x803085e0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x80308752 */
static const char *earlierText[2] = {
    "DATA\\ENV\\%s\\CUTSCENE\\%s",
    "entity_classes_preload_anim_stream.cpp",
};

static inline void preload(Entity_80339BF0 *entity, u32 firstBuffer) {
    u8 slot;
    u32 buffer;
    sda_m6518 = entity;
    for (buffer = firstBuffer; buffer < 4; buffer++) {
        if (entity->remaining != 0) {
            for (slot = entity->nextPath; slot < 4; slot++) {
                if (entity->path[slot] && strlen(entity->path[slot])) {
                    FileStream_ReadNext(entity->path[slot], D_803cc924[buffer], 0x8000,
                                Ent_PRELOAD_ANIM_STREAM_OnFileDone, entity, 0, 0);
                    Debug_Printf("Preloading [%s].\n", entity->path[slot]);
                    entity->state[slot] = 1;
                    entity->nextPath = slot + 1;
                    entity->bufferIndex[slot] = buffer;
                    break;
                }
            }
        } else {
            sda_m6710 = 0;
            Entity_trigger_target_as_self(entity);
        }
    }
    sda_m6710 = entity;
    entity->busy = 1;
}

extern "C" void OnDisable__23Ent_PRELOAD_ANIM_STREAMFi(Entity_80339BF0 *entity) {
    if (Entity_is_enabled_with_parents(entity)) {
        if (entity->busy == 0) {
            preload(entity, 0);
        }
    } else if (entity->busy) {
        entity->v35();
    }
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};
