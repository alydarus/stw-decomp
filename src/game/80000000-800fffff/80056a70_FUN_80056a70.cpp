/* 80056a70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80056a70 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Progress { char p0[0xa8]; u8 xa8[6]; char pae[0x2]; int xb0[6]; u8 xc8[6]; };
extern "C" u8 fn_80056a70(Progress *p, int i) { return p->xa8[i]; }
