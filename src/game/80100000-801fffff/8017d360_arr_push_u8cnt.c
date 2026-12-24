/* arr_push_u8cnt @ 8017d360  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
typedef struct WordList8 { u8 x0[0x20]; void **words; u8 x24[6]; u8 count; } WordList8;
//@ 8017d360 arr_push_u8cnt
void fn_8017d360(WordList8 *p, void *v) { p->words[p->count] = v; p->count += 1; }
