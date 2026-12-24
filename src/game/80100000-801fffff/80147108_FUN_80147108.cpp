/* 80147108 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SetMode__11CameraStateFi */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
/* asks the camera for another mode */
struct ModeRequest {
    u8 wanted;
    int mode;
};
/* the camera state, see CAMERA.md */
struct CameraState {
    int mode;
    char p4[0x40 - 4];
    ModeRequest next;
    ModeRequest special;
    ModeRequest current;
    void SetMode(int mode);
};
struct Entity;
/* the last checkpoint reached, class of 8028f054 */
struct RestartPoint {
    Entity *checkpoint;
    int x4;
    Entity *user;
};
extern "C" RestartPoint D_804575a0;
extern "C" void CameraState_SetRequest(CameraState *, ModeRequest *, int mode);
void CameraState::SetMode(int mode) {
    CameraState_SetRequest(this, &current, mode);
    if (!D_804575a0.checkpoint) {
        bool playing = mode == 5 || mode == 0 || mode == 1;
        if (playing) {
            special.wanted = 0;
            special.mode = 7;
            CameraState_SetRequest(this, &next, mode);
        }
        bool scripted = mode == 4 || mode == 8;
        if (scripted) CameraState_SetRequest(this, &special, mode);
    }
}
