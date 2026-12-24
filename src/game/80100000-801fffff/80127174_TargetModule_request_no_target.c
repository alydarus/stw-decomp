/* TargetModule_request_no_target @ 80127174  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
void TargetModule_request_target(void *, u32, u8, u8);

void TargetModule_request_no_target(void *arg0) {
    TargetModule_request_target(arg0, 0, 1, 0);
}
