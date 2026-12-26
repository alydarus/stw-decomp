/* 80170e74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_CAMERA_Think */
/* events_off: while it is set none of the three timed events happens (chk below). No store of anything but 0 was found. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x3c]; u8 faded_out; char p3d[0xb0 - 0x3d]; u8 xb0; } G;    /* camera state */
typedef struct { char p[0x64]; unsigned int timed_trigger; char p68[4]; unsigned int fade_out_trigger; } R;
typedef struct O { char p[0x20]; R *info; char p24[0x34 - 0x24]; float time; unsigned int start_frame; u8 events_off; char p3d[3]; float end_time; u8 end_waiting; char p45[3]; float fade_out_time; u8 fade_out_waiting; char p4d[3]; float timed_trigger_time; u8 timed_trigger_waiting; char p55[7]; u8 done, started; } O;
extern char D_803a871c[];
extern u8 D_803a87cc[];
/* the world at 8035b330: frame number at +0x44 */
typedef struct { char p[0x44]; unsigned int frame; } World;
extern World D_8035b330;
extern float D_80360434[];
extern char D_8038d9e0[];
extern O *sda13_m6b70;
extern void Entity_remove_from_update_list(O *);
extern void EntityManager_trigger(void *, unsigned int, O *);
extern void Entity_trigger_target_with_sender(O *, O *);
extern void SceneLighting_FadeIn(void *, float);
extern void CameraState_TakeRequest(G *);
static inline u8 chk(O *o, float t, u8 *f) {
    if (t >= 0.0f && *f && o->time >= t && !o->events_off) {
        *f = 0;
        return 1;
    }
    return 0;
}
static inline void setb(G *g) { g->faded_out = 1; }
static inline void flush(G *g) {
    if (g->faded_out) {
        SceneLighting_FadeIn(D_8038d9e0, 0.0f);
        g->faded_out = 0;
    }
}
void Think__10Ent_CAMERAFv(O *o) {
    if (D_803a87cc[0]) {
        if (sda13_m6b70 != o) {
            Entity_remove_from_update_list(o);
            o->done = 1;
        }
        return;
    }
    if (!o->started) {
        o->end_waiting = 1;
        o->timed_trigger_waiting = 1;
        o->fade_out_waiting = 1;
        o->time = 0.0f;
        o->start_frame = D_8035b330.frame;
        o->events_off = 0;
        o->started = 1;
    }
    if (o->start_frame != D_8035b330.frame) o->time += D_80360434[1];
    if (chk(o, o->timed_trigger_time, &o->timed_trigger_waiting)) EntityManager_trigger(&D_8035b330, o->info->timed_trigger, o);
    if (chk(o, o->end_time, &o->end_waiting)) {
        Entity_trigger_target_with_sender(o, o);
        o->done = 1;
    }
    if (sda13_m6b70 != o) {
        Entity_remove_from_update_list(o);
        o->done = 1;
        return;
    }
    if (chk(o, o->fade_out_time, &o->fade_out_waiting)) {
        EntityManager_trigger(&D_8035b330, o->info->fade_out_trigger, o);
        setb((G *)D_803a871c);
    }
    if (o->done) {
        Entity_remove_from_update_list(o);
        flush((G *)D_803a871c);
        CameraState_TakeRequest((G *)D_803a871c);
    }
}
