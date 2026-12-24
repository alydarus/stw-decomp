/* Ent_AUTO_PICKUP_GENERATOR_add_marker @ 8017d360  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
typedef struct WordList8 { u8 x0[0x20]; void **words; u8 x24[6]; u8 count; } WordList8;
//@ 8017d360 Ent_AUTO_PICKUP_GENERATOR_add_marker
void Ent_AUTO_PICKUP_GENERATOR_add_marker(WordList8 *p, void *v) { p->words[p->count] = v; p->count += 1; }
