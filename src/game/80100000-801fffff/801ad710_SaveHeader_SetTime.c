/* SaveHeader_SetTime @ 801ad710  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The time of saving. 0x801aeb40 fills the five bytes from OSTicksToCalendarTime: hour, min, mday, mon + 1, year - 2000. */
#include "match/ctx.h"
typedef struct Progress {
    char p0[0x13];
    u8 hour, min, day, month, year;
} Progress;
void GetCalendarTime(u8 *hour, u8 *min, u8 *day, u8 *month, u8 *year);

void SaveHeader_SetTime(Progress *p) {
    GetCalendarTime(&p->hour, &p->min, &p->day, &p->month, &p->year);
}
