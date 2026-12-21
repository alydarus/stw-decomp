/* FUN_8023d648 @ 8023d648  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC door table 8033d2b8 includes Enter/Leave (8023d6a4/8023d6f4).
   8023d09c toggles open at +0xa0. 800dc8c0 and 800dc984 use +0x54 as
   the group index to clear or set the group's flags. */
#include "match/ctx.h"

typedef struct {
    char pad[0x54];
    int groupIndex;
} Door;

typedef struct Group Group;
typedef struct { Group *groups; } Groups;
extern Groups sda13_m70d8;
extern void fn_800dc8c0(Groups *, int);

void fn_8023d648(Door *door)
{
    fn_800dc8c0(&sda13_m70d8, door->groupIndex);
}
