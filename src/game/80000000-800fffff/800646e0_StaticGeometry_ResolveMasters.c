/* 800646e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StaticGeometry_ResolveMasters */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { void **src; u32 n; } G;
extern G sda13_m7598;
extern void **sda13_m7590;
extern char D_4cd0[0x40];
extern void *EntityManager_find_entity(char *, void *);
void StaticGeometry_ResolveMasters(void) {
    u32 i;
    for (i = 0; i < sda13_m7598.n; i++) sda13_m7590[i] = EntityManager_find_entity(D_4cd0, sda13_m7598.src[i]);
}
