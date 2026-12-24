/* 800c8f80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16StopwatchDisplayFv */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct Texts { char p0[0x3c]; };    /* fonts and text databases, see 0x800765fc */
extern "C" Texts D_80361BF8;
extern "C" void TextManager_RemoveText(Texts *, int handle, u32 font);    /* gives a text sprite back */
struct StopwatchDisplay {
    int x0[6];
    int text;    /* a text sprite, -1: none */
    ~StopwatchDisplay();
};
StopwatchDisplay::~StopwatchDisplay() {
    if (text != -1) TextManager_RemoveText(&D_80361BF8, text, 0);
}
