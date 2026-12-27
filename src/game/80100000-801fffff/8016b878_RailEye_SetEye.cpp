/* RailEye_SetEye @ 8016b878  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Vec4 { float x, y, z, w; };
#include "include/shared/eye_control.h"
class RailEye : public EyeControl {    /* class table 80325638 */
public:
    virtual void Update(const FocusPoint &from, Vec4 *out);                                       /* 8016b15c */
    virtual void Smooth(Vec4 *eye);                                                               /* 8016b914 */
    virtual void SetEye(const Vec4 &eye, const FocusPoint &focus, float distance);                /* 8016b878 */
    virtual void SetShot(const CameraShot *shot);                                                 /* 8016b3f0 */
    virtual void StartSpring(const Vec4 &pos);                                                    /* 8016b978 */
};
struct RailEyeData { char p[0x10]; float a[4]; char q[0x50]; unsigned char f70, f71; char r[2]; float b[4]; };
extern "C" void Spring_SetLevel(void *, int);
void RailEye::SetEye(const Vec4 &, const FocusPoint &focus, float) {
  RailEyeData *o = (RailEyeData *)this;
  Vec4 v;
  Update(focus, &v);
  o->a[0] = v.x; o->a[1] = v.y; o->a[2] = v.z; o->a[3] = v.w;
  o->f70 = 1; o->f71 = 0;
  o->b[0] = o->a[0]; o->b[1] = o->a[1]; o->b[2] = o->a[2]; o->b[3] = o->a[3];
  Spring_SetLevel(&o->f70, 3);
}
