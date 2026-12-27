/* Activities_StartMove19_Crawl @ 800206dc  EXACT with GC/2.7 -O4,s -str pool (clone of template k7.cpp @ 800206dc) */
#include "match/ctx.h"
#include "include/shared/character.h"
struct OwnV4 { float a, b, c, d; };
struct B { int a, b, c; };
struct T : B { virtual void d0(int); char pad[0x80 - 0x10]; Character *o; };
inline void *operator new(unsigned long, void *place) { return place; }
struct Act19_CrawlTo { char data[0x10]; Act19_CrawlTo(Character *, int, int, u8, float, float); };
extern "C" void Activity_OnStarted_stub(T *, int);
extern "C" void Activities_StartMove19_Crawl(T *t, const OwnV4 &v, float x) {
    if (t) t->d0(1);
    Character *o = t->o;
    (*(OwnV4 *)&o->steer) = v;
    o->flags308.b2 = 1;
    new (t) Act19_CrawlTo(t->o, 0x19, 0xae, 0, x, 0.3f);
    Activity_OnStarted_stub(t, 0);
}
