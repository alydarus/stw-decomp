/* 8000bc7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PackedFile_IsOpen; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Slot +0x14 of the class table 0x803115f0 (PackedFile). The file record starts with a DVDFileInfo (8000b0e8 fills it with DVDFastOpen and closes it with DVDClose): +0x34 is
   its length. +0x4c is the pack file, the name used by 8000ba74 and 8000bbc8. */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x34]; u32 length; char p38[0x14]; void *pack; } Obj;
int IsOpen__10PackedFileFv(Obj **pp) {
    Obj *o = *pp;
    return o != 0 && (o->length != 0 || o->pack != 0);
}
