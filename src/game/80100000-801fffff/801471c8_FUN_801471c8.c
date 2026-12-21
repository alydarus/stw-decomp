/* FUN_801471c8 @ 801471c8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80147108 passes CameraState.next (+0x40), special (+0x48) and current (+0x50) to 801471c8.
   801471d8 tests ModeRequest.wanted and compares its mode with CameraState.mode. */
#include "match/ctx.h"

typedef struct ModeRequest {
    u8 wanted;
    int mode;
} ModeRequest;

typedef struct CameraState {
    int mode;
    char p4[0x40 - 4];
    ModeRequest next;
    ModeRequest special;
    ModeRequest current;
} CameraState;

void fn_801471c8(CameraState *camera, ModeRequest *request, int mode)
{
    request->wanted = 1;
    request->mode = mode;
}
