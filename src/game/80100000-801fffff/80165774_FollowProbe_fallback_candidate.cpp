/* 80165774 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fallback_candidate__11FollowProbeFPvPv */
//CPP
#include "match/ctx.h"

struct Vec3;
#define TEN(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
    virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct CameraFocus {    /* names as in match/camera_state.h */
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual const Vec3 *Position();    /* vtable slot 0x18 */
};
struct EyeControl {
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual int v14();
    TEN(a)
    TEN(b)
    virtual void v68();
    TEN(c)
    virtual void v94();
    virtual void v98(int, void *, void *);
};
struct CameraState {
    char p0[0x58];
    CameraFocus *focus;
    EyeControl *eye;
};
struct FollowProbe {
    char p0[0x1c];
    CameraState *state;
    int search_state;
    void fallback_candidate(void *a, void *b);
};
void FollowProbe::fallback_candidate(void *a, void *b) {
    state->eye->v68();
    state->eye->v98(state->eye->v14(), a, b);
}
