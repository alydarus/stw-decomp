/* MenuButton_Select @ 800d1f58  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"

typedef struct Caller { char p0[0x20]; void (*call)(void); } Caller;

void MenuButton_Select(Caller *caller) {
    caller->call();
}
