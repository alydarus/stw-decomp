/* EntLoad_FADE_OUT @ 8026cd90  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026cd90; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x57 (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13adc0 for 0x57 next to the text "ET_FADE_OUT"; the 69 types named in both
 * builds have the same numbers (GC names: 8006901c). */
//CPP
#include "match/ctx.h"
#include "match/ent_classes.h"

typedef unsigned char u8;
typedef struct { u8 r, g, b; } C3;
typedef struct { char p[0x38]; float seconds; int red; int green; int blue; } Q;
extern char D_8033e328[];
extern char D_8030daf8[];
extern "C" void *Memory_Alloc(int, void *, void *, int, int);
extern "C" void *__ct__12Ent_FADE_OUTFPCUcf(void *, C3, float);
extern "C" void *EntLoad_FADE_OUT(void *unused, Q **pp) {
    Q *q = *pp;
    C3 c = { (u8)q->red, (u8)q->green, (u8)q->blue };
    void *m = Memory_Alloc(sizeof(Ent_FADE_OUT), D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4);
    if (m) m = __ct__12Ent_FADE_OUTFPCUcf(m, c, q->seconds);
    return m;
}
