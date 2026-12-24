/* 80267de0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundStream_Load */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
/* a growing list of pointers, see 0x80267e9c */
struct SoundStreamList {
    void **data;
    SoundStreamList *next, *prev;
    u32 cap, used;
    void **Add();    /* the next free place */
};
extern SoundStreamList D_8044e4ac;
extern "C" void *SoundSample_Load(const char *name, int);
extern "C" void **SoundStream_Load(const char *name) {
    void **sound = D_8044e4ac.Add();
    *sound = SoundSample_Load(name, 0);
    return sound;
}
