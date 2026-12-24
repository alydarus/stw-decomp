/* 80146f80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraState_Reset */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[4]; V4 v; } A;
typedef struct { char p[0x10]; V4 v; } B;
typedef struct { int x0; char p4[0x38]; u8 b3c, b3d; char p3e[2]; char x40[8]; u8 b48; char p49[3]; int x4c; char x50[8]; A *x58; B *x5c; void *x60; char p64[4]; V4 v68; V4 v78; char p88[0x20]; u8 ba8, ba9; } O;
extern A D_803c2410;
extern B D_803c24d8;
extern char D_803c2660[];
extern u8 D_803a87cc[];
extern void CameraShake_Stop(O *);
extern void CameraState_SetRequest(O *, void *, int);
void CameraState_Reset(O *o) {
    o->x0 = 7;
    o->x58 = &D_803c2410;
    o->x5c = &D_803c24d8;
    o->x60 = D_803c2660;
    {
        A *a = o->x58;
        a->v.x = o->v78.x;
        a->v.y = o->v78.y;
        a->v.z = o->v78.z;
        a->v.w = o->v78.w;
    }
    {
        B *b = o->x5c;
        b->v.x = o->v68.x;
        b->v.y = o->v68.y;
        b->v.z = o->v68.z;
        b->v.w = o->v68.w;
    }
    D_803a87cc[0] = 0;
    CameraShake_Stop(o);
    o->b3c = 0;
    o->b3d = 0;
    CameraState_SetRequest(o, o->x40, 5);
    CameraState_SetRequest(o, o->x50, 5);
    o->b48 = 0;
    o->x4c = 7;
    o->ba8 = 0;
    o->ba9 = 0;
}
