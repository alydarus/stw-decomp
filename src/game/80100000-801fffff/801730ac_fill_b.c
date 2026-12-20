/* fill_b @ 801730ac  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern u8 sda13_m7df6;
void fn_800668a0(char *);
static inline void fill(char *p, u32 z) { u32 i = z; for (; i < *(u32 *)(p + 0x50); i++) (*(u8 **)(p + 0x4c))[i] = sda13_m7df6; }
void fn_801730ac(char *p) { int z = 0; *(int *)(p + 0x58) = z; *(int *)(p + 0x54) = z; *(int *)(p + 0x5c) = z; *(int *)(p + 0x60) = z; fill(p, z); fn_800668a0(p); }
