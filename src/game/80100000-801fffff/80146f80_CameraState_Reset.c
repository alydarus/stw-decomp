/* 80146f80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraState_Reset */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[4]; V4 v; } A;
typedef struct { char p[0x10]; V4 v; } B;
typedef struct { int x0; char p4[0x38]; u8 b3c, b3d; char p3e[2]; char normal_request[8]; u8 special_wanted; char p49[3]; int special_mode; char current_request[8]; A *focus; B *eye; void *probe; char p64[4]; V4 eye_pos; V4 target_pos; char p88[0x20]; u8 ba8, ba9; } O;
extern A D_803c2410;
extern B D_803c24d8;
extern char D_803c2660[];
extern u8 D_803a87cc[];
extern void CameraShake_Stop(O *);
extern void CameraState_SetRequest(O *, void *, int);
void CameraState_Reset(O *o) {
    o->x0 = 7;
    o->focus = &D_803c2410;
    o->eye = &D_803c24d8;
    o->probe = D_803c2660;
    {
        A *a = o->focus;
        a->v.x = o->target_pos.x;
        a->v.y = o->target_pos.y;
        a->v.z = o->target_pos.z;
        a->v.w = o->target_pos.w;
    }
    {
        B *b = o->eye;
        b->v.x = o->eye_pos.x;
        b->v.y = o->eye_pos.y;
        b->v.z = o->eye_pos.z;
        b->v.w = o->eye_pos.w;
    }
    D_803a87cc[0] = 0;
    CameraShake_Stop(o);
    o->b3c = 0;
    o->b3d = 0;
    CameraState_SetRequest(o, o->normal_request, 5);
    CameraState_SetRequest(o, o->current_request, 5);
    o->special_wanted = 0;
    o->special_mode = 7;
    o->ba8 = 0;
    o->ba9 = 0;
}
