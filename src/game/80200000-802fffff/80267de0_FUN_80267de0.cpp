/* 80267de0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80267de0 */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
/* a growing list of pointers, see 0x80267e9c */
struct Blk_8026822c {
    void **data;
    Blk_8026822c *next, *prev;
    u32 cap, used;
    void **fn_80267e9c();    /* the next free place */
};
extern Blk_8026822c D_8044e4ac;
extern "C" void *fn_8026549c(const char *name, int);
extern "C" void **fn_80267de0(const char *name) {
    void **sound = D_8044e4ac.fn_80267e9c();
    *sound = fn_8026549c(name, 0);
    return sound;
}
