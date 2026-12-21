/* near_toggle_state @ 801470b0  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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

void fn_801471d8(CameraState *, ModeRequest *);

void fn_801470b0(CameraState *camera)
{
    if (camera->special.wanted) {
        fn_801471d8(camera, &camera->special);
        return;
    }
    fn_801471d8(camera, &camera->next);
    camera->special.wanted = 0;
    camera->special.mode = 7;
}
