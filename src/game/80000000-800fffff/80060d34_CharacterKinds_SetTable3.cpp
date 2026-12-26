/* CharacterKinds_SetTable3 @ 80060d34  EXACT with GC/2.7 -O4,s -str pool (clone of template v3.cpp @ 80060cec) */
#include "match/ctx.h"
extern "C" unsigned char cnt_804786be;
extern "C" { void *D_80359878[85]; }    /* one for each type of character */
/* Table 3 (80359878) is only written; nothing reads it. */
extern "C" void CharacterKinds_SetTable3(void *v) { D_80359878[cnt_804786be] = v; }
