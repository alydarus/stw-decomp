/* 80170e74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_CAMERA_Think */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x3c]; u8 x3c; char p3d[0xb0 - 0x3d]; u8 xb0; } G;
typedef struct { char p[0x64]; void *x64; char p68[4]; void *x6c; } R;
typedef struct O { char p[0x20]; R *x20; char p24[0x34 - 0x24]; float x34; unsigned int x38; u8 x3c; char p3d[3]; float x40; u8 x44; char p45[3]; float x48; u8 x4c; char p4d[3]; float x50; u8 x54; char p55[7]; u8 x5c, x5d; } O;
extern char D_803a871c[];
extern u8 D_803a87cc[];
/* the world at 8035b330: frame number at +0x44 */
typedef struct { char p[0x44]; unsigned int x44; } World;
extern World D_8035b330;
extern char D_80360434[];
extern char D_8038d9e0[];
extern O *sda_m6b70;
extern void Entity_remove_from_update_list(O *);
extern void EntityManager_trigger(void *, void *, O *);
extern void Entity_trigger_target(O *, O *);
extern void SceneLighting_FadeIn(void *, float);
extern void CameraState_TakeRequest(G *);
static inline u8 chk(O *o, float t, u8 *f) {
    if (t >= 0.0f && *f && o->x34 >= t && !o->x3c) {
        *f = 0;
        return 1;
    }
    return 0;
}
static inline void setb(G *g) { g->x3c = 1; }
static inline void flush(G *g) {
    if (g->x3c) {
        SceneLighting_FadeIn(D_8038d9e0, 0.0f);
        g->x3c = 0;
    }
}
void Ent_CAMERA_Think(O *o) {
    if (D_803a87cc[0]) {
        if (sda_m6b70 != o) {
            Entity_remove_from_update_list(o);
            o->x5c = 1;
        }
        return;
    }
    if (!o->x5d) {
        o->x44 = 1;
        o->x54 = 1;
        o->x4c = 1;
        o->x34 = 0.0f;
        o->x38 = D_8035b330.x44;
        o->x3c = 0;
        o->x5d = 1;
    }
    if (o->x38 != D_8035b330.x44) o->x34 += *(float *)(D_80360434 + 4);
    if (chk(o, o->x50, &o->x54)) EntityManager_trigger(&D_8035b330, o->x20->x64, o);
    if (chk(o, o->x40, &o->x44)) {
        Entity_trigger_target(o, o);
        o->x5c = 1;
    }
    if (sda_m6b70 != o) {
        Entity_remove_from_update_list(o);
        o->x5c = 1;
        return;
    }
    if (chk(o, o->x48, &o->x4c)) {
        EntityManager_trigger(&D_8035b330, o->x20->x6c, o);
        setb((G *)D_803a871c);
    }
    if (o->x5c) {
        Entity_remove_from_update_list(o);
        flush((G *)D_803a871c);
        CameraState_TakeRequest((G *)D_803a871c);
    }
}
