/* OSTicksToCalendarTime @ 8029b968  EXACT GC/1.2.5n row 8029b968 (-O4,p -inline auto -str reuse,readonly) plus -opt nopeephole - gama20000 (AI-generated: Claude Opus 5.5, review edits by Codex GPT-6.3 Astra) */
/* Dolphin SDK. The DOL requires the conversion order and negative remainder corrections shared with public SDK versions.
 * GC 8029b9c0..8029b9c4 and 8029bad0..8029bad4 retain separate comparisons. GetDates also retains branches
 * to the next instruction at 8029b818 and 8029b824. These support disabling peephole optimisation for standalone C.
 * SDK os.h and OSTime.h supply the types and conversions. GC 8029ba9c..8029baa4 forms BIAS and 8029baf0 calls GetDates. */
#include "refs/tp/libs/dolphin/include/dolphin/dolphin.h"
#include "refs/tp/libs/dolphin/include/dolphin/os.h"

void GetDates(s32 days, OSCalendarTime *cal);

void OSTicksToCalendarTime(OSTime ticks, OSCalendarTime *td)
{
    s32 days;
    s32 seconds;
    OSTime subsecond;

    subsecond = ticks % OSSecondsToTicks(1);
    if (subsecond < 0) {
        subsecond += OSSecondsToTicks(1);
    }
    td->usec = OSTicksToMicroseconds(subsecond) % USEC_MAX;
    td->msec = OSTicksToMilliseconds(subsecond) % MSEC_MAX;

    ticks -= subsecond;
    days = OSTicksToSeconds(ticks) / SECS_IN_DAY + BIAS;
    seconds = OSTicksToSeconds(ticks) % SECS_IN_DAY;
    if (seconds < 0) {
        days--;
        seconds += SECS_IN_DAY;
    }

    GetDates(days, td);

    td->hour = seconds / 60 / 60;
    td->min = seconds / 60 % 60;
    td->sec = seconds % 60;
}
