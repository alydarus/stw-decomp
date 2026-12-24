/* 80171204 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func init__24Ent_ANIMATED_CAMERA_DATAFPii */
//CPP
#include "match/ctx.h"

struct CameraKeySpan {
    int *data;
    int count;
};
struct Ent_ANIMATED_CAMERA_DATA {    /* vtable 0x8032B404 */
    char p0[0x20];
    CameraKeySpan x20;
    void init(int *data, int count);
};
extern "C" void CameraKeySpan_Set(CameraKeySpan *, int *data, int count, const char *name);
void Ent_ANIMATED_CAMERA_DATA::init(int *data, int count) { CameraKeySpan_Set(&x20, data, count, 0); }
