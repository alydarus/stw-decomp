/* 8012af04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012af04 */
//CPP
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"

/* Changes the target number v of o->x24, letting go of the current opponent (o->x2c) first: release() is 80126404. Rival() and its use are those of the exact siblings 801271a0 and 80128000. */
typedef struct 
{
  u8 b0 : 1;
  u8 b1 : 1;
  u8 b2 : 1;
  u8 b3 : 1;
  u8 b4 : 1;
  u8 b5 : 1;
  u8 b6 : 1;
  u8 b7 : 1;
} F8;
typedef struct 
{
  char p[0x10];
  u8 x10;
  char p11;
  u16 x12;
  char p14[4];
  u32 x18;
} Cnt;
typedef struct 
{
  char p[0x73];
  u8 ideal_min_attackers;
  signed char effective_attacker_num;
} St;
typedef struct Ch
{
  char p[0x310];
  St *stats;
  char p314[0x430 - 0x314];
  F8 f430;
  char p431[3];
  u32 x434;
  struct Pa *x438;
  char p43c[0x520 - 0x43c];
  Cnt *x520;
  struct Pa *Rival() const { return x438; }
} Ch;
typedef struct Pa
{
  char p[0x310];
  St *stats;
  char p314[0x520 - 0x314];
  Cnt *x520;
} Pa;
typedef struct 
{
  char p[0x24];
  Pa *x24;
  char p28[4];
  Ch *x2c;
  Ch *x30;
  char p34[4];
  float x38;
  char p3c[4];
  int x40;
  char p44[0x74 - 0x44];
  F8 f74;
  char p75[0xa0 - 0x75];
  u32 xa0;
} O;
extern "C" void fn_800a1580(void *, Pa *);
static inline void release(O *o)
{
    if (o->x2c && o->x2c->x520) {
        if (o->x24->x520) o->x2c->x520->x12--;
        else o->x2c->x520->x10--;
    }
    if (o->f74.b2) {
        o->f74.b1 = 1;
        o->f74.b2 = 0;
    }
    if (o->x2c) {
        Ch *h;
        fn_800a1580(&o->x2c->stats, o->x24);
        h = o->x2c;
        if (h->x434 > o->x24->stats->effective_attacker_num) h->x434 -= o->x24->stats->effective_attacker_num;
        else h->x434 = 0;
        h->f430.b0 = h->x434 >= h->stats->ideal_min_attackers;
        h->f430.b1 = h->x434 >= h->stats->ideal_min_attackers * 2;
        o->f74.b6 = 1;
        o->x38 = 0.0f;
        if (o->x2c->Rival() == o->x24) o->x2c->x438 = 0;
    }
    o->f74.b0 = 1;
    o->x30 = o->x2c;
    o->x40 = 1;
    o->x2c = 0;
}
extern "C" void fn_8012af04(O *o, u32 v) {
    if (v == o->x24->x520->x18) return;
    if (v == o->xa0) return;
    release(o);
    o->x24->x520->x18 = v;
}
