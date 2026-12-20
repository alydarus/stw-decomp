#include "refs/tp/libs/dolphin/include/dolphin/dsp.h"

#include "refs/tp/libs/dolphin/src/dsp/__dsp.h"

void __DSP_debug_printf(const char* fmt, ...) {}

DSPTaskInfo* __DSPGetCurrentTask(void) {
    return __DSP_curr_task;
}
