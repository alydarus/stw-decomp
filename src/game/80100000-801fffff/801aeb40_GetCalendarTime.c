/* GetCalendarTime @ 801aeb40  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct Cal { int sec, min, hour, mday, mon, year, wday, yday, msec, usec; } Cal;
long long OSGetTime(void); void OSTicksToCalendarTime(long long, Cal *);
void GetCalendarTime(unsigned char *a, unsigned char *b, unsigned char *c, unsigned char *d, unsigned char *e) {
  Cal t; OSTicksToCalendarTime(OSGetTime(), &t);
  *a = t.hour; *b = t.min; *c = t.mday; *d = t.mon + 1; *e = t.year - 2000;
}
