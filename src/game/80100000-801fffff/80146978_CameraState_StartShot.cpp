/* CameraState_StartShot @ 80146978  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * The catalogued CameraState_SetUpShot(O *, const T *, const V4 *, int, int) receives the same shot pointer in r4.
 * GC 801469a0..c4 and Xbox 2a1cf (constructor 1ad1f0) copy xyz. GC 80146c0c reads the unset fourth float of at.
 * The rig returns the FOV in f1 through slot +0x30 (80146a70..88). Xbox 2a264/2a26d dispatches and stores the float.
 * GC 80146b04 forms a boolean in r9 and 80165fd0 tests its low byte. State 7 sets mode to zero before the target copy is skipped. */
#include "match/ctx.h"

struct V3 { f32 x, y, z; };

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(const V3 &v) : x(v.x), y(v.y), z(v.z) {}
};

/* shot parameters */
struct T {
    char p0[0xc];
    V3 at;
    char p18[0x2c];
    int kind;
    char p48[4];
    int unread_4c;
    f32 speed;
    int mode;
};

struct Node {
    char p0[0x10];
    V4 pos;
};

struct Rig {
    virtual void at08();
    virtual void at0c();
    virtual void at10();
    virtual void at14();
    virtual void at18();
    virtual void at1c();
    virtual void at20();
    virtual void at24();
    virtual void at28();
    virtual void at2c();
    virtual f32 fov();
};

/* camera */
struct O {
    int state;
    char p4[0x39];
    u8 hold_eye;    /* the eye stays where it is (80166504) */
    char p3e[0x1a];
    Rig *rig;
    Node *node;
    char p60[8];
    V4 eye;
    V4 target;
    V3 target_offset;    /* added in 80147f50 */
    char p94[4];
    V3 eye_offset;
};

struct View {
    f32 x0;
    f32 fov;
    char p8[0x14];
    V4 eye;
    V4 target;
};

struct Blend {
    char p0[0x25];
    u8 on;
    char p26[2];
    V4 from;
    V4 to;
    char p48[8];
    f32 x50;
};

extern "C" f32 D_80360434[];
extern "C" u8 D_803a87cc[];
extern "C" View D_803849c8;
extern "C" Blend D_80365d8c;
extern "C" V4 *CameraFocus_GetPosition(Rig *);
void CameraState_SetUpShot(O *, const T *, const V4 *, int, int);
extern "C" void CameraBlend_Start(u8 *, const V4 *, const V4 *, const V4 *, const V4 *, int, f32, f32, bool);

extern "C" void CameraState_StartShot(O *c, const T *s)
{
    u8 snap = 0;
    f32 t = s->speed;
    V4 at(s->at);
    int kind = s->kind;
    int mode = s->mode;
    int n = s->unread_4c;
    V4 target;

    if (t >= 0.0f)
        t *= D_80360434[1];
    D_803a87cc[0] = 0;
    c->target_offset.x = 0.0f;
    c->target_offset.y = 0.0f;
    c->target_offset.z = 0.0f;
    c->eye_offset.x = 0.0f;
    c->eye_offset.y = 0.0f;
    c->eye_offset.z = 0.0f;
    c->hold_eye = 0;
    if (c->state == 7) {
        mode = 0;
        snap = 1;
    } else {
        target = *CameraFocus_GetPosition(c->rig);
    }
    CameraState_SetUpShot(c, s, &at, kind, mode);
    D_803849c8.fov = c->rig->fov();
    if (mode == 1) {
        D_80365d8c.on = 1;
        D_80365d8c.x50 = 0.70710677f;
        D_80365d8c.from = D_80365d8c.to;
        CameraBlend_Start(D_803a87cc, &D_803849c8.eye, &target, &at, CameraFocus_GetPosition(c->rig), n, t, 1.0f, kind == 1);
    } else {
        c->target = *CameraFocus_GetPosition(c->rig);
        c->eye = c->node->pos;
    }
    if (snap) {
        D_803849c8.target = *CameraFocus_GetPosition(c->rig);
        D_803849c8.eye = c->node->pos;
    }
}
