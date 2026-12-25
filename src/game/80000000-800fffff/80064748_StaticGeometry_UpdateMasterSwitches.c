/* 80064748 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StaticGeometry_UpdateMasterSwitches */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { void **data; u32 count; } Vec;
extern Vec sda13_m7590;
extern u8 *sda13_m75a0;
unsigned char Entity_is_enabled_with_parents(void *);
void StaticGeometry_UpdateMasterSwitches(void) { u8 *o; Vec *v; u32 i; for (i = 0, v = &sda13_m7590; i < v->count; i++) { o = sda13_m75a0; o[i] = Entity_is_enabled_with_parents(sda13_m7590.data[i]); } }

