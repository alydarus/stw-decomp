/* WString_TrimLetters @ 80007678  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: compacts the letters, resizes their heap to the given size and returns the block or 0; Sections_OnOpen 8007515c: "Couldn't
   compress UNI_STRING table to minimum size of 16K"; the pair of WString_TrimHandles. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern int sda_m7fe8;
int WString_CompactLetters(void);
u8 WString_ResizeLetterHeap(int, int);
int WString_TrimLetters(int a) { int g = sda_m7fe8; u8 ok = WString_ResizeLetterHeap(a, WString_CompactLetters()); return g & -(int)(ok != 0); }
