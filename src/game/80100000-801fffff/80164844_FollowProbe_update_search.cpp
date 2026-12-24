/* 80164844 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func update_search__11FollowProbeFPv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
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
    TEN(a)
    virtual u8 v30();
    virtual void v34();
    virtual void v38();
    virtual u8 v3c();
    TEN(b)
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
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
    void update_search(void *target);
};
extern "C" void FollowProbe_try_new_eye(FollowProbe *, void *);
extern "C" void check_view__11FollowProbeFPv(FollowProbe *, void *);
void FollowProbe::update_search(void *target) {
    if (state->eye->v30()) {
        search_state = 1;
        if (state->eye->v3c()) state->eye->v74();
    } else if (search_state != 1) {
        FollowProbe_try_new_eye(this, target);
    } else {
        check_view__11FollowProbeFPv(this, target);
    }
}
