/* WString_TrimLetters @ 80007678  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern int sda_m7fe8;
int WString_CompactLetters(void);
u8 WString_ResizeLetterHeap(int, int);
int WString_TrimLetters(int a) { int g = sda_m7fe8; u8 ok = WString_ResizeLetterHeap(a, WString_CompactLetters()); return g & -(int)(ok != 0); }
