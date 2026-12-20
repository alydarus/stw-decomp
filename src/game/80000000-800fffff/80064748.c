/* 80064748 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80064748 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { int *data; u32 count; } Vec;
extern Vec sda13_m7590;
extern u8 *sda13_m75a0;
int fn_80066434(int);
int fn_80064748(int x) { u8 *o; Vec *v; u32 i; for (i = 0, v = &sda13_m7590; i < v->count; i++) { o = sda13_m75a0; x = fn_80066434(sda13_m7590.data[i]); o[i] = x; } return x; }

