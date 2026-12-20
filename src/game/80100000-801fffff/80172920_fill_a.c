/* fill_a @ 80172920  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern u8 sda13_m7df7;
void fn_800668a0(char *);
static inline void fill(char *p, u32 z) { u32 i = z; for (; i < *(u32 *)(p + 0x50); i++) (*(u8 **)(p + 0x4c))[i] = sda13_m7df7; }
void fn_80172920(char *p) { int z = 0; *(int *)(p + 0x58) = z; *(int *)(p + 0x54) = z; *(u8 *)(p + 0x61) = z; *(u8 *)(p + 0x60) = 1; *(int *)(p + 0x5c) = z; fill(p, z); fn_800668a0(p); }
