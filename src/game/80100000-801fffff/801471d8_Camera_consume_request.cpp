/* 801471d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Take__11CameraStateFP11ModeRequest */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Vec4 { f32 x, y, z, w; };
/* asks the camera for another mode */
struct ModeRequest {
    u8 wanted;
    int mode;
};
struct FocusControl {
    virtual void Start();
};
struct EyeControl {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void SetEye(const Vec4 *);
    char p4[0x10 - 4];
    Vec4 eye;
};
/* the camera state, see CAMERA.md */
struct CameraState {
    int mode;
    char p4[0x50 - 4];
    ModeRequest current;
    FocusControl *focus;
    EyeControl *eyeControl;
    char p60[8];
    Vec4 eye;
    Vec4 target;
    /* also written out, at 0x801471c8 */
    void Ask(ModeRequest *request, int mode) {
        request->wanted = 1;
        request->mode = mode;
    }
    void Take(ModeRequest *request);
};
extern "C" void CameraState_SetControllers(CameraState *, int mode);
extern "C" const Vec4 *CameraFocus_GetPosition(FocusControl *);
void CameraState::Take(ModeRequest *request) {
    if (request->wanted && request->mode != mode) {
        Ask(&current, request->mode);
        CameraState_SetControllers(this, request->mode);
        focus->Start();
        target = *CameraFocus_GetPosition(focus);
        eye = eyeControl->eye;
        eyeControl->SetEye(&eye);
    }
}
