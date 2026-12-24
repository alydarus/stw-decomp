/* 8018ed98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Rider_UpdateThrowCamera */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct W {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual u8 busy();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual u8 go(f32 *, f32);
};
struct G { char p[0x3d]; u8 hold_eye; char p3e[0x58 - 0x3e]; void *focus; W *eye; };
struct O { char p0[4]; Character *x4; char p8[0xb0 - 8]; u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1, f08 : 1, f04 : 1; };
extern "C" char D_803a871c[];
extern "C" Character *sda_m7708;
extern "C" void CameraFocus_SetTarget(void *, Character *);
static inline int rnd(f32 t) { return t >= 0.0f ? (int)(t + 0.5f) : (int)(t - 0.5f); }
static inline f32 wrap(f32 a) { a = 3.1415927f + a; return a - 6.2831855f * rnd(a / 6.2831855f); }
static inline bool isx(Character *m) { bool r = 0; if (m->activity.data.id == 0x3e && m->flags234.b0) r = 1; return r; }
extern "C" void Rider_UpdateThrowCamera(O *o) {
    if (o->f20) {
        if (o->x4->activity.data.id != 0xb7) {
            o->f20 = 0;
        } else if (sda_m7708->activity.data.id == 0xb8) {
            Character *y;
            o->f10 = 1;
            o->f20 = 0;
            o->f04 = 1;
            CameraFocus_SetTarget(((G *)D_803a871c)->focus, o->x4);
            y = o->x4;
            o->f08 = ((G *)D_803a871c)->eye->go((&y->pos.x), wrap(y->yaw));
            if (!o->f08) ((G *)D_803a871c)->hold_eye = 1;
        }
    }
    if (o->f10) {
        if (o->f08) {
            if (!((G *)D_803a871c)->eye->busy()) {
                o->f08 = 0;
                ((G *)D_803a871c)->hold_eye = 1;
            }
        } else {
            G *g = (G *)D_803a871c;
            if (g->hold_eye == 0) {
                o->f10 = 0;
                if (o->f04) {
                    CameraFocus_SetTarget(g->focus, sda_m7708);
                    o->f04 = 0;
                }
            } else {
                bool c = sda_m7708->activity.data.id == 0xb8;
                if (!c) {
                    if (o->f04) {
                        CameraFocus_SetTarget(g->focus, sda_m7708);
                        o->f04 = 0;
                    }
                    c = isx(sda_m7708);
                }
                if (!c) {
                    o->f10 = 0;
                    g->hold_eye = 0;
                }
            }
        }
    }
}
