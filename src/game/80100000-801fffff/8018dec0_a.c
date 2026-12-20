/* a @ 8018dec0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct B { struct B *next; } B;
extern B *gHead_80478c08; extern char vtD[], vtB[];
void cl(void *); void mid(void *);
void *fn_8018dec0(char *t) {
  if (t) {
    B **pp;
    *(void **)(t + 0xc) = vtD;
    if (*(void **)(t + 0x24)) cl(t + 0x20);
    mid(t);
    if (t) {
      *(void **)(t + 0xc) = vtB;
      for (pp = &gHead_80478c08; *pp; pp = &(*pp)->next) { if (*pp == (B *)t) { *pp = ((B *)t)->next; break; } }
    }
  }
  return t;
}
