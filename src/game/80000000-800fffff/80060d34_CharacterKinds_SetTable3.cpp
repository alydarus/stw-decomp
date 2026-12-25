/* CharacterKinds_SetTable3 @ 80060d34  EXACT with GC/2.7 -O4,s -str pool (clone of template v3.cpp @ 80060cec) */
#include "match/ctx.h"
extern "C" unsigned char sda13_m75c2;
extern "C" void *D_80359878[];
/* Table 3 (80359878) is only written; nothing reads it. */
extern "C" void CharacterKinds_SetTable3(void *v) { D_80359878[sda13_m75c2] = v; }
