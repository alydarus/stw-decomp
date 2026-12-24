/* fn_800893b0 @ 800893b0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Static initialiser, listed at 0x802ddfdc. The shared pair and a tick count from the bus clock (0x800000f8). */
#include "match/ctx.h"

struct U16Value { u16 value; U16Value(u16 v) : value(v) {} };
static U16Value a(0x7fff);
static U16Value b(0x4000);
#define OS_TIMER_CLOCK (*(u32 *)0x800000f8 / 4)
u32 ticks = OS_TIMER_CLOCK / 66;
