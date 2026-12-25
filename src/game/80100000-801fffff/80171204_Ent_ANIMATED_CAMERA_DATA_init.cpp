/* 80171204 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func init__24Ent_ANIMATED_CAMERA_DATAFPii */
//CPP
#include "match/as_ent_classes.h"

struct CameraKeySpan {
    int *data;
    int count;
};
/* the shared class with the member function of this file */
struct Ent_ANIMATED_CAMERA_DATA : Shared_Ent_ANIMATED_CAMERA_DATA {    /* vtable 0x8032B404 */
    void init(int *data, int count);
};
extern "C" void CameraKeySpan_Set(CameraKeySpan *, int *data, int count, const char *name);
void Ent_ANIMATED_CAMERA_DATA::init(int *data, int count) { CameraKeySpan_Set((CameraKeySpan *)&keys, data, count, 0); }
