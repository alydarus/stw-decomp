/* WidgetIterator_Copy @ 800ffcfc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK WidgetIterator_Assign(s32, const void *);

s32 WidgetIterator_Copy(s32 arg0, const void *s) {
    WidgetIterator_Assign(arg0, s);
    return arg0;
}
