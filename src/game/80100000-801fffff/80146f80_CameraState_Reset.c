/* 80146f80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraState_Reset */
#include "match/ctx.h"
typedef unsigned char u8;
#include "match/camera_state.h"
extern CameraFocus D_803c2410;
extern EyeControl D_803c24d8;
extern FollowProbe D_803c2660;
extern u8 D_803a87cc[];
extern void CameraShake_Stop(CameraState *);
extern void CameraState_SetRequest(CameraState *, ModeRequest *, int);
void CameraState_Reset(CameraState *o) {
    o->mode = 7;
    o->focus = &D_803c2410;
    o->eye = &D_803c24d8;
    o->probe = &D_803c2660;
    {
        CameraFocus *a = o->focus;
        a->point.x = o->target_pos.x;
        a->point.y = o->target_pos.y;
        a->point.z = o->target_pos.z;
        a->point.w = o->target_pos.w;
    }
    {
        EyeControl *b = o->eye;
        b->pos.x = o->eye_pos.x;
        b->pos.y = o->eye_pos.y;
        b->pos.z = o->eye_pos.z;
        b->pos.w = o->eye_pos.w;
    }
    D_803a87cc[0] = 0;
    CameraShake_Stop(o);
    o->faded_out = 0;
    o->hold_eye = 0;
    CameraState_SetRequest(o, &o->normal_request, 5);
    CameraState_SetRequest(o, &o->current_request, 5);
    o->special_request.on = 0;
    o->special_request.mode = 7;
    o->aim_requested = 0;
    o->use_side_offset = 0;
}
