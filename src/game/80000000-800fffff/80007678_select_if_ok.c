/* select_if_ok @ 80007678  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char *sda13_m7fe8;
int WString_CompactLetters(void);
u8 WString_ResizeLetterHeap(int, int);
char *fn_80007678(int a) { char *g = sda13_m7fe8; u8 ok = WString_ResizeLetterHeap(a, WString_CompactLetters()); return (char *)((int)g & -(int)(ok != 0)); }
